#include <stdio.h>

int main() {
    float price, vat_rate, vat_amount, net_price;

    printf("VAT Calculator\n");
    printf("======================================\n");

    // 1. รับค่าจากผู้ใช้
    printf("Enter PRICE :");
    scanf("%f", &price);
    
    printf("Enter VAT :");
    scanf("%f", &vat_rate);

    // 2. คำนวณค่าต่างๆ
    vat_amount = price * (vat_rate / 100.0);
    net_price = price + vat_amount;

    // 3. แสดงผลลัพธ์ให้ตรงตามรูปแบบที่โจทย์กำหนด
    printf("Net Price of Product = %.0f\n", net_price);
    printf("=\n");
    printf("Net Price (Including VAT) :%.0f\n", net_price);
    printf("Price Excluding VAT = %.0f\n", price);
    printf("VAT Amount = %.0f\n", vat_amount);
    printf("======================================\n");

    return 0;
}