#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 定义车辆结构体
typedef struct {
    char plateNumber[20];  // 车牌号
    char brand[20];       // 品牌
    char model[20];       // 型号
    int year;             // 生产年份
    float rentPrice;      // 日租金
    int status;           // 车辆状态，0：未出租，1：已出租
} Vehicle;

// 全局变量，车辆数组和车辆数量
Vehicle vehicles[100];
int vehicleCount = 0;

// 函数声明
void addVehicle();
void searchVehicle();
void rentVehicle();
void returnVehicle();
void displayAllVehicles();

int main() {
    int choice;

    while (1) {
        printf("\n车辆租赁管理系统\n");
        printf("1. 录入车辆信息\n");
        printf("2. 查询车辆信息\n");
        printf("3. 租赁车辆\n");
        printf("4. 归还车辆\n");
        printf("5. 显示所有车辆信息\n");
        printf("6. 退出\n");
        printf("请选择操作：");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addVehicle();
            break;
        case 2:
            searchVehicle();
            break;
        case 3:
            rentVehicle();
            break;
        case 4:
            returnVehicle();
            break;
        case 5:
            displayAllVehicles();
            break;
        case 6:
            printf("感谢使用车辆租赁管理系统！\n");
            exit(0);
        default:
            printf("无效的选择，请重新输入！\n");
        }
    }

    return 0;
}

// 录入车辆信息
void addVehicle() {
    Vehicle newVehicle;

    printf("请输入车牌号：");
    scanf("%s", newVehicle.plateNumber);
    printf("请输入品牌：");
    scanf("%s", newVehicle.brand);
    printf("请输入型号：");
    scanf("%s", newVehicle.model);
    printf("请输入生产年份：");
    scanf("%d", &newVehicle.year);
    printf("请输入日租金：");
    scanf("%f", &newVehicle.rentPrice);
    newVehicle.status = 0;

    vehicles[vehicleCount++] = newVehicle;

    printf("车辆信息录入成功！\n");
}

// 查询车辆信息
void searchVehicle() {
    char searchPlateNumber[20];
    printf("请输入要查询的车牌号：");
    scanf("%s", searchPlateNumber);

    for (int i = 0; i < vehicleCount; i++) {
        if (strcmp(vehicles[i].plateNumber, searchPlateNumber) == 0) {
            printf("车牌号：%s\n", vehicles[i].plateNumber);
            printf("品牌：%s\n", vehicles[i].brand);
            printf("型号：%s\n", vehicles[i].model);
            printf("生产年份：%d\n", vehicles[i].year);
            printf("日租金：%.2f\n", vehicles[i].rentPrice);
            printf("车辆状态：%s\n", vehicles[i].status == 0 ? "未出租" : "已出租");
            return;
        }
    }

    printf("未找到该车辆信息！\n");
}

// 租赁车辆
void rentVehicle() {
    char rentPlateNumber[20];
    printf("请输入要租赁的车牌号：");
    scanf("%s", rentPlateNumber);

    for (int i = 0; i < vehicleCount; i++) {
        if (strcmp(vehicles[i].plateNumber, rentPlateNumber) == 0) {
            if (vehicles[i].status == 0) {
                vehicles[i].status = 1;
                printf("车辆租赁成功！\n");
            }
            else {
                printf("该车辆已出租！\n");
            }
            return;
        }
    }

    printf("未找到该车辆信息！\n");
}

// 归还车辆
void returnVehicle() {
    char returnPlateNumber[20];
    printf("请输入要归还的车牌号：");
    scanf("%s", returnPlateNumber);

    for (int i = 0; i < vehicleCount; i++) {
        if (strcmp(vehicles[i].plateNumber, returnPlateNumber) == 0) {
            if (vehicles[i].status == 1) {
                vehicles[i].status = 0;
                printf("车辆归还成功！\n");
            }
            else {
                printf("该车辆未出租！\n");
            }
            return;
        }
    }

    printf("未找到该车辆信息！\n");
}

// 显示所有车辆信息
void displayAllVehicles() {
    printf("车牌号\t品牌\t型号\t生产年份\t日租金\t车辆状态\n");
    for (int i = 0; i < vehicleCount; i++) {
        printf("%s\t%s\t%s\t%d\t\t%.2f\t%s\n",
            vehicles[i].plateNumber, vehicles[i].brand, vehicles[i].model,
            vehicles[i].year, vehicles[i].rentPrice,
            vehicles[i].status == 0 ? "未出租" : "已出租");
    }
}