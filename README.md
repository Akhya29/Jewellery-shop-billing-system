# Jewellery-shop-billing-system
A C++ Jewellery Shop Billing System that calculates ornament prices based on gold weight, gold rate, making charges, wastage charges, and GST. It supports Chain, Ring, and Bangle ornaments and demonstrates OOP concepts like abstraction, inheritance, and polymorphism.

# 💎 Jewellery Shop Billing System

## 📌 Project Overview
The Jewellery Shop Billing System is a console-based C++ application that calculates the total price of different gold ornaments. It generates an itemized invoice based on gold weight, today's gold rate, making charges, wastage charges, and GST.

This project demonstrates the practical implementation of Object-Oriented Programming (OOP) concepts in C++.

## 🎯 Objectives
- Calculate the price of different gold ornaments.
- Apply ornament-specific making and wastage charges.
- Calculate GST automatically.
- Generate a detailed jewellery invoice.
- Demonstrate inheritance and runtime polymorphism.

## ✨ Key Features
- Supports Chain, Ring, and Bangle ornaments.
- Accepts gold rate and ornament weight from the user.
- Calculates gold value based on weight and rate.
- Applies different making and wastage charges.
- Calculates 3% GST on the taxable amount.
- Displays an itemized bill and grand total.
- Uses dynamic memory allocation and deallocation.

## 🛠️ Technologies Used
- C++
- Object-Oriented Programming
- Standard Template Library headers
- iostream, iomanip, string

## 🧮 Billing Formula

Gold Value = Weight × Gold Rate

Making Charge = Gold Value × Making Charge %

Wastage Charge = Gold Value × Wastage %

GST = (Gold Value + Making Charge + Wastage Charge) × 3%

Final Price = Gold Value + Making Charge + Wastage Charge + GST

## 🏗️ OOP Concepts Used
- **Abstraction:** Ornament is an abstract base class.
- **Inheritance:** ChainOrnament, RingOrnament, and BangleOrnament inherit from Ornament.
- **Encapsulation:** Data members are protected inside the base class.
- **Polymorphism:** Virtual functions calculate charges and prices differently for each ornament.
- **Constructor:** Initializes weight, gold rate, and GST rate.
- **Virtual Destructor:** Ensures proper cleanup of derived objects.

