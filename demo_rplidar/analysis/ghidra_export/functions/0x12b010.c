
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0012b010(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  double dVar6;
  double dVar7;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 *local_1dc;
  undefined4 *local_1d8;
  undefined4 local_1d4;
  void *local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 auStack_1c4 [5];
  undefined4 *local_1b0;
  undefined4 local_1ac;
  undefined4 **local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined1 **local_19c;
  undefined4 local_198;
  void **local_194;
  undefined4 local_190;
  undefined4 local_18c;
  uint local_188 [10];
  uint *local_160;
  undefined4 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150;
  undefined4 uStack_14c;
  undefined4 ******local_118 [2];
  undefined1 auStack_110 [56];
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [108];
  
  if ((((*param_2 < 0) || (param_2[2] < 0)) || ((int)param_1[3] < *param_2 + param_2[2])) ||
     (((param_2[1] < 0 || (param_2[3] < 0)) || ((int)param_1[2] < param_2[1] + param_2[3])))) {
    return false;
  }
  uStack_14c = *(undefined4 *)param_1[10];
  local_150 = ((undefined4 *)param_1[10])[1];
  opencv_2a365c((undefined4 *)(local_118),(undefined4 *)(&local_150),(undefined4)(*param_1 & 0xfff));
  local_188[0] = 0x42ff0000;
  local_160 = (uint *)(local_188 + 2);
  local_15c = (undefined4 *)(&local_158);
  local_154 = 0;
  local_158 = 0;
  local_188[3] = 0;
  local_188[2] = 0;
  local_188[1] = 0;
  local_188[8] = 0;
  local_188[7] = 0;
  local_188[6] = 0;
  local_188[4] = 0;
  local_188[5] = 0;
  local_188[9] = 0;
  (*(code *)(*local_118[0])[3])(local_118[0],local_118,local_188,0xffffffff);
  FUN_00050150((int)((int)auStack_a0));
  FUN_00050150((int)((int)auStack_d8));
  FUN_00050150((int)((int)auStack_110));
  opencv_2846dc((uint *)(&local_150),(uint *)(local_188),(int *)(param_2));
  opencv_2846dc((uint *)((uint *)local_118),(uint *)(param_1),(int *)(param_2));
  opencv_2829f4((undefined4 *)(&local_19c),(undefined4)(&local_150));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(local_118),(int *)((int *)&local_19c));
  local_1dc = (undefined4 *)((undefined4 *)0x0);
  local_1d8 = (undefined4 *)((undefined4 *)0x0);
  local_1d4 = 0;
  local_1d0 = (void *)((void *)0x0);
  local_1c8 = 0;
  local_1cc = 0;
  opencv_28297c((undefined4 *)(&local_1b0),(undefined4)(local_188));
  opencv_2829f4((undefined4 *)(&local_19c),(undefined4)(local_188));
  opencv_305fe0((undefined4 *)(&local_1b0),(int *)((int *)&local_19c),(uint)(0));
  opencv_2829f4((undefined4 *)(auStack_1c4),(undefined4)(local_188));
  local_1ac = 0x8004000c;
  local_1a4 = 0;
  local_1a0 = 0;
  local_190 = 0;
  local_18c = 0;
  local_1b0 = (undefined4 *)(&DAT_004651c8);
  local_19c = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_198 = 0x8003001c;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1a8 = (undefined4 **)(&local_1dc);
  local_194 = (void **)(&local_1d0);
  opencv_35aa14((undefined4 *)(auStack_1c4),(int *)((int *)&local_1b0),(int *)((int *)&local_19c),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_1e4));
  iVar4 = (int)local_1d8 - (int)local_1dc;
  dVar7 = BITCAST(double, VCVT_S32_TO_F64(param_2[3] * param_2[2],(byte)(in_fpscr >> 0x16) & 3));
  if ((iVar4 >> 2) * -0x55555555 < 1) {
    dVar6 = 0.0;
  }
  else {
    iVar2 = 0;
    dVar6 = 0.0;
    do {
      local_194 = (void **)((void **)((int)local_1dc + iVar2));
      local_190 = 0;
      local_18c = 0;
      local_19c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_198 = 0x8003000c;
      uVar5 = opencv_35c1c8((undefined4 *)(&local_19c),(undefined4)(0));
      iVar2 = iVar2 + 0xc;
      dVar6 = dVar6 + BITCAST(double, CONCAT44(extraout_s1,uVar5));
    } while (iVar2 != iVar4);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  puVar3 = (undefined4 *)(local_1d8);
  puVar1 = (undefined4 *)(local_1dc);
  if (local_1dc != local_1d8) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    } while (puVar3 != puVar1);
    puVar3 = (undefined4 *)(local_1dc);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  FUN_00050150((int)((int)local_118));
  FUN_00050150((int)((int)&local_150));
  FUN_00050150((int)((int)local_188));
  return 0.3333333333333333 <= dVar6 / dVar7;
}

