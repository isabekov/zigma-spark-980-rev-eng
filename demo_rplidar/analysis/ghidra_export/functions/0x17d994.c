
void FUN_0017d994(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  uint local_80;
  undefined4 local_7c;
  undefined8 local_78 [4];
  uint local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  memset(local_78,0,0x20);
  local_30 = (undefined4 *)(&local_50);
  local_78[0] = VCVT_S32_TO_F64(param_5,(byte)(in_fpscr >> 0x16) & 3);
  local_58 = 0x42ff0000;
  local_24 = 0;
  local_28 = 0;
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_44 = (int *)((int *)0x0);
  local_34 = 0;
  local_80 = param_4;
  local_7c = param_3;
  local_2c = (undefined4 *)(&local_28);
  opencv_284354((uint *)(&local_58),(uint)(2),(uint *)(&local_80),(uint)(4));
  opencv_29c3c0((uint *)(&local_58),(int *)((int *)local_78));
  FUN_0012aa90((undefined4 *)(param_2),(undefined4 *)(&local_58));
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar2 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_58));
    }
  }
  iVar2 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  if (0 < local_54) {
    puVar3 = (undefined4 *)(local_30 + -1);
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_54);
  }
  local_44 = (int *)((int *)0x0);
  if (local_2c != &local_28) {
    opencv_27f94c((int)((int)local_2c));
  }
  return;
}

