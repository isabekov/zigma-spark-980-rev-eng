
void RoomSegmentVoronoiRandomField_vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9,int param_10,int param_11,undefined4 *param_12)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined4 *local_130;
  undefined4 *local_12c;
  undefined4 local_128;
  void *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 *local_118;
  int local_114;
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 *local_e8;
  int local_e4;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined1 *local_b8 [2];
  undefined1 auStack_b0 [16];
  undefined4 ******local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_118 = (undefined1 *)(auStack_110);
  FUN_0013266c((uint *)((uint *)&local_118),(undefined1 *)("common/files/classifier_models/"),(int)(0x3dce73));
  FUN_0004b9ac((int *)((int *)&local_e8));
  if (0x7fffffffU - local_e4 < 0x12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_e8,0x3dce74));
  puVar5 = (undefined4 *)(puVar2 + 2);
  if ((undefined4 *)*puVar2 == puVar5) {
    local_f8 = *puVar5;
    uStack_f0 = puVar2[4];
    uStack_ec = puVar2[5];
    uStack_f4 = puVar2[3];
    local_100 = (undefined4 *)(&local_f8);
  }
  else {
    local_f8 = puVar2[2];
    local_100 = (undefined4 *)((undefined4 *)*puVar2);
  }
  local_fc = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar5;
  puVar2[1] = 0;
  if (local_e8 != auStack_e0) {
    operator_delete(local_e8);
  }
  local_13c = (undefined4 *)((undefined4 *)0x0);
  local_138 = (undefined4 *)((undefined4 *)0x0);
  local_134 = (undefined4 *)((undefined4 *)0x0);
  local_13c = (undefined4 *)(operator_new(0xc));
  local_a0 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_138 = (undefined4 *)(local_13c + 3);
  local_68 = 0x42ff0000;
  local_78 = (undefined4 *)(&local_98);
  local_74 = (undefined4 *)(&local_70);
  *local_13c = 0x4d;
  local_13c[1] = 0x73;
  local_40 = (undefined4 *)(&local_60);
  local_13c[2] = 0xb3;
  local_130 = (undefined4 *)((undefined4 *)0x0);
  local_12c = (undefined4 *)((undefined4 *)0x0);
  local_128 = 0;
  local_124 = (void *)((void *)0x0);
  local_120 = 0;
  local_11c = 0;
  local_6c = 0;
  local_70 = 0;
  local_94 = 0;
  local_98 = 0;
  local_9c = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_7c = 0;
  local_34 = 0;
  local_38 = 0;
  local_5c = 0;
  local_3c = (undefined4 *)(&local_38);
  local_60 = 0;
  local_64 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = (int *)((int *)0x0);
  local_44 = 0;
  local_134 = (undefined4 *)(local_138);
  opencv_28297c((undefined4 *)(local_d0),(undefined4)(param_11));
  opencv_2829f4((undefined4 *)(local_b8),(undefined4)(&local_a0));
  local_e8 = (undefined1 *)((undefined1 *)(*(int *)(param_11 + 0xc) << 1));
  local_e4 = *(int *)(param_11 + 8) << 1;
  opencv_344080((undefined4 *)(local_d0),(int *)((int *)local_b8),(int *)((int *)&local_e8),(int)(1));
  local_d0[0] = (undefined1 *)(auStack_c8);
  FUN_0013266c((uint *)((uint *)local_d0),(undefined1 *)((undefined1 *)local_100),(int)(local_fc + (int)local_100));
  local_b8[0] = (undefined1 *)(auStack_b0);
  FUN_0013266c((uint *)((uint *)local_b8),(undefined1 *)(local_118),(int)((int)(local_118 + local_114)));
  FUN_001b9770((int)(param_9 + 8),(undefined4 *******)(&local_a0),(int)((int)&local_68),(int)(7),(int)(0x96),(int)(5),(int *)((int *)&local_13c),(char)('\0'),(undefined4 *)(local_d0),
               (undefined4 *)(local_b8),(undefined4)(9000),(undefined4 *)(&local_130),(undefined4 *)(&local_124));
  if (local_b8[0] != auStack_b0) {
    operator_delete(local_b8[0]);
  }
  if (local_d0[0] != auStack_c8) {
    operator_delete(local_d0[0]);
  }
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar4 = (int *)((int *)param_12[5]);
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)param_12));
    }
  }
  iVar3 = 0;
  param_12[8] = 0;
  param_12[7] = 0;
  param_12[6] = 0;
  param_12[4] = 0;
  if ((int)param_12[1] < 1) {
    param_12[5] = 0;
    *param_12 = local_68;
LAB_001334bc:
    if (local_64 < 3) {
      param_12[1] = local_64;
      param_12[3] = local_5c;
      param_12[2] = local_60;
      puVar2 = (undefined4 *)((undefined4 *)param_12[0xb]);
      *puVar2 = *local_3c;
      puVar2[1] = local_3c[1];
      goto LAB_001334ca;
    }
  }
  else {
    puVar2 = (undefined4 *)((undefined4 *)(param_12[10] + -4));
    do {
      puVar2 = (undefined4 *)(puVar2 + 1);
      *puVar2 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_12[1]);
    param_12[5] = 0;
    *param_12 = local_68;
    if ((int)param_12[1] < 3) goto LAB_001334bc;
  }
  opencv_288510((int)((int)param_12),(int)((int)&local_68));
LAB_001334ca:
  param_12[4] = local_58;
  param_12[6] = local_50;
  param_12[7] = local_4c;
  param_12[8] = local_48;
  param_12[5] = local_54;
  param_12[9] = local_44;
  FUN_00050150((int)((int)&local_68));
  FUN_00050150((int)((int)&local_a0));
  if (local_124 != (void *)0x0) {
    operator_delete(local_124);
  }
  puVar2 = (undefined4 *)(local_12c);
  puVar5 = (undefined4 *)(local_130);
  if (local_130 != local_12c) {
    do {
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
      puVar5 = (undefined4 *)(puVar5 + 3);
    } while (puVar2 != puVar5);
    puVar2 = (undefined4 *)(local_130);
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  if (local_13c != (undefined4 *)0x0) {
    operator_delete(local_13c);
  }
  if (local_100 != &local_f8) {
    operator_delete(local_100);
  }
  if (local_118 != auStack_110) {
    operator_delete(local_118);
  }
  return;
}

