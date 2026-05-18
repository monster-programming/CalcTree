#pragma once

#include <vector>
#include "tset.h"
#include <functional>
#include <iostream>

using namespace std;


template<class K, class V>
struct Pair {
	K key;
	V val;

	Pair() {}
	Pair(K k, V v) : key(k), val(v) {}
};

template<class K, class V>
class HTable {
	vector<Pair<K, V>> data;
	TSet isUsing;

	int size;

	hash<K> hasher;

	int hash(int p) {
		return (7*p + 3) % size;
	}

	int FIND(K key) {
		int p = hasher(key) % size;

		for (int i = 0; i < 10; i++) {
			p = hash(p);

			if (isUsing.IsMember(p) && data[p].key == key) return p;

			if (!isUsing.IsMember(p)) return -1;
		}

		return -1;
	}

	void resize() {
		HTable<K, V> tmp(size * 2);

		for (int i = 0; i < size; i++) {
			if (isUsing.IsMember(i)) {
				tmp.add(data[i].key, data[i].val);
			}
		}

		size = tmp.size;
		data.swap(tmp.data);
		isUsing = tmp.isUsing;
	}


public:
	HTable(int n) : size(n), data(n), isUsing(n) {}

	void add(K key, V val) {
		int p = FIND(key);

		if (p != -1) {
			data[p].val = val;
			return;
		}

		p = hasher(key) % size;

		std::cout << "P: " << p << std::endl;
		for (int i = 0; i < 10; i++) {
			p = hash(p);

			if (!isUsing.IsMember(p)) {
				data[p] = { key, val };
				isUsing.InsElem(p);
				std::cout << "add " << "Key = " << key << " Val " << val << " size " << size << " Pos" << p << std::endl;
				return;
			}

		}

		resize();
		add(key, val);
	}

	V find(K key) {
		int p = FIND(key);

		if (p == -1) return 0;

		return data[p].val;
	}

	void del(K key) {
		int p = FIND(key);
		if (p == -1) return;
		isUsing.DelElem(p);

		int i = hash(p);
		for (int step = 0; step < 10; step++) {
			if (!isUsing.IsMember(i)) return;

			Pair<K, V> tmp = data[i];
			isUsing.DelElem(i);

			int pos = hasher(tmp.key) % size;
			pos = hash(pos);

			while(isUsing.IsMember(pos)) {
				pos = hash(pos);
			}

			data[pos] = tmp;
			isUsing.InsElem(pos);

			i = hash(i);
		}
	}
};

template<class K, class V>
class HListTable {
	vector<list<Pair<K, V>>> data;
	int size;

	hash<K> hasher;

	int hash(K key) {
		return hasher(key) % size;
	}

	int FIND(K key) {
		int p = hasher(key) % size;
		for (Pair<K, V>& i : data[p]) {
			if (i.key == key) return p;
		}
		return -1;
	}
public:
	HListTable(int n) : size(n), data(n), hasher() {}
	
	void add(K key, V val) {
		int p = hash(key);

		if (FIND(p) != -1) return;

		for (Pair<K, V>& i : data[p]) {
			if (i.key == key) {
				i.val = val;
				return;
			}
		}

		data[p].push_back({ key, val });
	}

	V find(K key) {
		int p = hash(key);

		if (FIND(key) == -1) throw - 1;

		for (Pair<K, V>& i : data[p]) {
			if (i.key == key) {
				return i.val;
			}
		}

		throw -1;
	}

	void del(K key) {
		int p = hash(key);
		if (FIND(key) == -1) return;

		for(Pair<K, V>::iterator i = data[p].begin(); i != data[p].end(); i++) {
			if (i->key == key) {
				data[p].erase(i);
				return;
			}
		}
	}
};