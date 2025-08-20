/*
# Inventory Management and Bill Making Software for Pharmacy

## Introduction

This is a simple inventory management and bill making software for a pharmacy. 
The software uses a doubly linked list to store the data of the medicines, which is sorted using bubble sort. 
The information about the medicine can be searched using binary search. 
The software also has a billing function that takes the name of the medicine and its quantity from the user 
and prepares a bill, while also updating the inventory.

## Concepts Used 

- Doubly Linked List: A linear collection of data elements, called nodes, each containing 2 pointers
						to the next node as well as previous node by means of a pointer.
- Bubble Sort: A simple sorting algorithm that repeatedly steps through the list, compares adjacent elements 
					and swaps them if they are in the wrong order.
- Binary Search: A search algorithm that finds the position of a target value within a sorted array.

## Functions

- `insertMedicine()`: Inserts a new medicine into the inventory.
- `deleteMedicine()`: Deletes a medicine from the inventory.
- `searchMedicine()`: Searches for a medicine in the inventory using binary search.
- `sortMedicine()`: Sorts the inventory using bubble sort.
- `bill()`: Prepares a bill for the medicines purchased by the customer.
- 'display() : Displays the stock with its name quantity and price per quantity.

*/ 
