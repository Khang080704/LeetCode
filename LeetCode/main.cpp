#include<iostream>

#include "0001_66_PlusOne.h"
#include "0002_67_AddBinary.h"
#include "0003_69_Sqrt_x.h"
#include "0004_70_ClimbingStairs.h"
#include "0005_83_RemoveDuplicatesSortedList.h"
#include "0006_82_RemoveDuplicatesSortedListII.h"
#include "0007_94_BinaryTreeInorderTraversal.h"
#include "0008_35_SearchInsertPosition.h"
#include "0009_08_StringToInteger.h"
#include "0010_17_LetterCombinationsOfAPhoneNumber.h"
#include "0011_100_SameTree.h"
#include "0013_101_SymmetricTree.h"
#include "0019_118_PascalTriangle.h"
#include "0020_02_AddTwoNumbers.h"
#include "0022_121_BestTimeToBuyAndSellStock.h"
#include "0025_03_LongestSubstringWithoutRepeatingCharacters.h"
#include "0026_07_ReverseInteger.h"
#include "0030_168_ExcelSheetColumnTitle.h"
#include "0031_171_ExcelSheetColumnNumber.h"
#include "0032_190_ReverseBits.h"
#include "0034_202_HappyNumber.h"
#include "0035_203_RemoveLinkedListElements.h"

int main() {
	std::cout << "Hello, World!" << std::endl;
	StringToInteger::testStringToInteger();
	LetterCombinationsOfAPhoneNumber::testLetterCombinationsOfAPhoneNumber();
	SameTree::testSameTree();

	PascalTriangle::testPascalTriangle();
	AddTwoNumbers::testAddTwoNumbers();
	BestTimeToBuyAndSellStock::testBestTimeToBuyAndSellStock();

	LongestSubstringWithoutRepeatingCharacters::test();
	ReverseInteger::testReverseInteger();

	ExcelSheetColumnTitle::testExcelSheetColumnTitle();
	ExcelSheetColumnNumber::testExcelSheetColumnNumber();

	ReverseBits::testReverseBits();
	HappyNumber::testHappyNumber();
	RemoveLinkedListElements::testRemoveLinkedListElements();

	return 0;
}