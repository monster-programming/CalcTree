#include "gtest/gtest.h"
#include "HTable.h"

TEST(HTableTest, AddFind) {
	HTable<int, int> table(10);
	table.add(1, 1);
	table.add(2, 2);
	table.add(3, 3);

	ASSERT_ANY_THROW(table.find(4));
}

TEST(HTableTest, Delete) {
	HTable<int, int> table(10);
	table.add(1, 1);
	table.add(2, 2);
	table.add(3, 3);
	table.del(2);
	
	ASSERT_ANY_THROW(table.find(2));
}

TEST(HTableTest, Resize) {
	HTable<int, int> table(2);
	table.add(1, 100);
	table.add(11, 200);
	table.add(17, 300);
	table.del(1);

	EXPECT_EQ(table.find(11), 200);
}


TEST(HListTableTest, Add) {
	HListTable<int, int> table(10);
	table.add(1, 1);

	EXPECT_EQ(table.find(1), 1);
}