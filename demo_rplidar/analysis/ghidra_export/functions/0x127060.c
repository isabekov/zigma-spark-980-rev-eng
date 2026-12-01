
int FUN_00127060(byte *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  undefined1 *puVar4;
  undefined4 auStack_64 [2];
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_28;
  int local_24;
  
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = 0;
  if (param_3 == 0) {
    puVar4 = (undefined1 *)(FUN_00030b88());
    cVar1 = FUN_000b4ab0((int)((int)puVar4),(int)((int)&local_5c));
LAB_001270f6:
    if (cVar1 != '\0') {
      iVar2 = FUN_00124998((byte *)(param_1),(int *)((int *)&local_5c),(int *)(param_2),(int)(param_3));
      goto LAB_001270c8;
    }
  }
  else {
    local_24 = 0;
    local_28 = 0;
    if (((*(int *)(param_1 + 0xd8) != 0) &&
        (iVar2 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_5c), iVar2 != 0)) &&
       (local_28 != 0)) {
      cVar1 = '\0';
      if (local_24 != 0) {
        cVar1 = '\x01';
      }
      goto LAB_001270f6;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_64),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x115a));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_64)));
  std__operator(poVar3," map fail");
  iVar2 = -1;
  ceres_24ff84((undefined4 *)(auStack_64));
LAB_001270c8:
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return iVar2;
}

