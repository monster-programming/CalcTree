#pragma once


template<class KEY, class VAL>

struct Node {
	KEY key;
	VAL val;
	Node* right, * left;
	int height;

	Node() : height(0), right(nullptr), left(nullptr) {};
	Node(KEY _key, VAL _val) :key(_key), val(_val), height(0), right(nullptr), left(nullptr) {};
};
