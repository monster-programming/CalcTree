#pragma once
#include "Node.h"
#include <algorithm>
#include <stack>


using namespace std;

template<class KEY, class VAL>

class AVLTree {
	Node<KEY, VAL>* root;

	int updateHeight(Node<KEY, VAL>* node) {
		if (!node) return 0;
		int lh = 0, rh = 0;
		if (node->left) lh = node->left->height;
		if (node->right) rh = node->right->height;
		node->height = max(lh, rh) + 1;
		return node->height;
	}

	int getBalance(Node<KEY, VAL>* l, Node<KEY, VAL>* r) {
		int lh = updateHeight(l) ? l != nullptr : -1;
		int rh = updateHeight(r) ? r != nullptr : -1;
		return lh - rh;
	}

	Node<KEY, VAL>* smal_left_rotate(Node<KEY, VAL>* node) {
		Node<KEY, VAL>* r = node->right;
		Node<KEY, VAL>* rl = r->left;

		node->right = rl;
		r->left = node;

		updateHeight(node);
		updateHeight(r);

		return r;
	}

	Node<KEY, VAL>* smal_right_rotate(Node<KEY, VAL>* node) {
		Node<KEY, VAL>* l = node->left;
		Node<KEY, VAL>* lr = l->right;

		node->left = lr;
		l->right = node;

		updateHeight(node);
		updateHeight(l);

		return l;
	}

	Node<KEY, VAL>* big_left_rotate(Node<KEY, VAL>* node) {
		node->right = smal_right_rotate(node->right);
		return smal_left_rotate(node);
	}

	Node<KEY, VAL>* big_right_rotate(Node<KEY, VAL>* node) {
		node->left = smal_left_rotate(node->left);
		return smal_right_rotate(node);
	}

	Node<KEY, VAL>* balance(Node<KEY, VAL>* node) {
		int balance = getBalance(node->left, node->right);
		Node<KEY, VAL>* res = node;
		if (balance > 1) {
			if (getBalance(node->left->left, node->left->right) >= 0) res = smal_right_rotate(node);
			else res = big_right_rotate(node);
		}
		else if (balance < -1) {
			if (getBalance(node->right->left, node->right->right) <= 0) res = smal_left_rotate(node);
			else res = big_left_rotate(node);
		}
		return res;
	}

public:
	AVLTree() : root(nullptr) {};

	void add(KEY key, VAL val) {
		std::stack<Node<KEY, VAL>*> path;
		if (root == nullptr) {
			root = new Node<KEY, VAL>(key, val);
			return;
		}
		Node<KEY, VAL>* t = root;
		while (true) {
			if (t->key == key) {
				t->val = val;
				return;
			}
			path.push(t);
			if (t->key > key) {
				if (t->left == nullptr) {
					t->left = new Node<KEY, VAL>(key, val);
					break;
				}
				t = t->left;
			}
			else {
				if (t->right == nullptr) {
					t->right = new Node<KEY, VAL>(key, val);
					break;
				}
				t = t->right;
			}
		}

		while (!path.empty()) {
			Node<KEY, VAL>* balanceNode = balance(path.top());
			path.pop();

			if (path.empty()) root = balanceNode;
			else {
				Node<KEY, VAL>* parent = path.top();

				if (balanceNode->val < parent->val) parent->left = balanceNode;
				else parent->right = balanceNode;
			}
		}
	}

	VAL find(KEY key) {
		Node<KEY, VAL>* t = root;

		while (t != nullptr) {
			if (t->key == key) return t->val;
			if (t->key > key) t = t->left;
			else t = t->right;
		}

		throw "Not found";
	}

	void print() {
		if (root == nullptr) return;

		stack<Node<KEY, VAL*> s;
		Node<KEY, VAL>* curr = root;

		while (curr != nullptr) {
			s.push(curr);
			curr = curr->right;
		}

		while (!s.empty()) {
			Node<T>* t = s.top();
			s.pop();
			
			cout << t->val << " ";
			t = t->left;
			while (t != nullptr) {
				s.push(t);
				t = t->right;
			}

		}
	}
};