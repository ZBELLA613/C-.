#pragma once
#define NUM_MAX 20
#define TYPE_MAX 20
#define STATE_MAX 10
#include"seqlist.h"
//定义车辆信息数据 结构
typedef struct vehicleinfo
{
	int num[NUM_MAX];
	char type[TYPE_MAX];
	int rent;
	char state[STATE_MAX];
}vehInfo;


//要用到顺序表相关的方法，对车辆信息的操作实际就是对顺序表进行操作
//给顺序表改个名字，叫做车辆
typedef struct SeqList vehicle; //sl
//相关的方法
void VehicleInit(vehicle* veh);
void VehicleDesTroy(vehicle* veh);
void VehicleAdd(vehicle* veh);
void VehicleDel(vehicle* veh);
void VehicleModify(vehicle* veh);
void VehicleFind(vehicle* veh);
void VehicleShow(vehicle veh);
void VehicleSelect(vehicle* veh);