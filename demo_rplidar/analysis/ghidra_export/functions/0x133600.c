
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void RoomSegmentVoronoiRandomField_vf03(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 extraout_d0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 *local_1e4;
  undefined4 *local_1e0;
  undefined4 *local_1dc;
  int *local_1d8;
  int *local_1d4;
  undefined4 local_1d0;
  void *local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 *local_1c0;
  int local_1bc;
  undefined1 auStack_1b8 [16];
  undefined4 *local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 *local_190;
  int local_18c;
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_170 [16];
  undefined1 *local_160 [2];
  undefined1 auStack_158 [16];
  undefined4 ******local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int *local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124;
  int *local_120;
  int *local_11c;
  int local_118 [5];
  int local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  int *local_e8;
  int *local_e4;
  int local_e0 [2];
  undefined4 ******local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 *local_78;
  int *local_74;
  int local_70 [12];
  int *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_1c0 = (undefined1 *)(auStack_1b8);
  FUN_0013266c((uint *)((uint *)&local_1c0),(undefined1 *)("common/files/classifier_models/"),(int)(0x3dce73));
  FUN_0004b9ac((int *)((int *)&local_190));
  if (0x7fffffffU - local_18c < 0x12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_190,0x3dce74));
  puVar11 = (undefined4 *)(puVar2 + 2);
  if ((undefined4 *)*puVar2 == puVar11) {
    local_1a0 = *puVar11;
    uStack_198 = puVar2[4];
    uStack_194 = puVar2[5];
    uStack_19c = puVar2[3];
    local_1a8 = (undefined4 *)(&local_1a0);
  }
  else {
    local_1a0 = puVar2[2];
    local_1a8 = (undefined4 *)((undefined4 *)*puVar2);
  }
  local_1a4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar11;
  puVar2[1] = 0;
  if (local_190 != auStack_188) {
    operator_delete(local_190);
  }
  local_1e4 = (undefined4 *)((undefined4 *)0x0);
  local_1e0 = (undefined4 *)((undefined4 *)0x0);
  local_1dc = (undefined4 *)((undefined4 *)0x0);
  local_1e4 = (undefined4 *)(operator_new(0xc));
  local_138 = *param_2;
  local_13c = param_2[0xd];
  local_140 = param_2[0xe];
  local_1e4[2] = 0xb3;
  local_148 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_118[2] = 0x42ff4000;
  *local_1e4 = 0x4d;
  local_1e0 = (undefined4 *)(local_1e4 + 3);
  local_12c = local_13c * local_140 + local_138;
  local_1e4[1] = 0x73;
  local_144 = 2;
  local_118[3] = 2;
  local_11c = (int *)(local_118);
  local_120 = (int *)(&local_140);
  local_1cc = (void *)((void *)0x0);
  local_134 = (int *)((int *)0x0);
  local_124 = 0;
  local_1d8 = (int *)((int *)0x0);
  local_1d4 = (int *)((int *)0x0);
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c4 = 0;
  local_fc = 0;
  local_ec = 0;
  local_e8 = (int *)(local_118 + 4);
  local_e4 = (int *)(local_e0);
  local_118[1] = 1;
  local_e0[1] = 1;
  local_1dc = (undefined4 *)(local_1e0);
  local_130 = local_138;
  local_128 = local_12c;
  local_118[0] = local_13c;
  local_118[4] = local_140;
  local_104 = local_13c;
  local_100 = local_138;
  local_f8 = local_138;
  local_f4 = local_12c;
  local_f0 = local_12c;
  local_e0[0] = local_13c;
  opencv_28297c((undefined4 *)((undefined4 *)&local_a0),(undefined4)(local_118 + 2));
  piVar9 = (int *)(local_70 + 2);
  opencv_2829f4((undefined4 *)(piVar9),(undefined4)(&local_148));
  local_d4 = local_118[4] << 1;
  local_d8 = (undefined4 ******)((undefined4 ******)(local_104 << 1));
  opencv_344080((undefined4 *)((undefined4 *)&local_a0),(int *)(piVar9),(int *)((int *)&local_d8),(int)(1));
  if (0 < local_140) {
    iVar10 = 0;
    do {
      if (0 < local_13c) {
        iVar4 = 0;
        do {
          iVar7 = *local_11c * iVar10 + iVar4;
          iVar4 = iVar4 + 1;
          uVar3 = 0xff;
          if (*(byte *)(local_138 + iVar7) < 0xfa) {
            uVar3 = 0;
          }
          *(undefined1 *)(local_138 + iVar7) = uVar3;
        } while (iVar4 < local_13c);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_140);
  }
  local_b0 = (undefined4 *)(&local_d0);
  local_d8 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_ac = (undefined4 *)(&local_a8);
  local_a4 = 0;
  local_a8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_b4 = 0;
  opencv_28297c((undefined4 *)(&local_190),(undefined4)(&local_148));
  opencv_2829f4((undefined4 *)(local_178),(undefined4)(&local_d8));
  local_70[2] = 0x42ff0000;
  local_34 = 0;
  local_38 = 0;
  local_70[5] = 0;
  local_70[4] = 0;
  local_70[3] = 0;
  local_70[10] = 0;
  local_70[9] = 0;
  local_70[8] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[0xb] = 0;
  local_40 = (int *)(local_70 + 4);
  local_3c = (undefined4 *)(&local_38);
  opencv_28297c((undefined4 *)(local_160),(undefined4)(piVar9));
  local_1ec = 0xffffffff;
  local_1e8 = 0xffffffff;
  memset(&local_a0,0,0x20);
  local_a0 = 0x7fefffffffffffff;
  local_98 = 0x7fefffffffffffff;
  local_90 = 0x7fefffffffffffff;
  local_88 = 0x7fefffffffffffff;
  opencv_36b028((undefined4)(&local_190),(undefined4)(local_178),(undefined4)(local_160),(undefined4 *)(&local_1ec),(undefined4)(2),(undefined4)(0),(undefined4)(&local_a0));
  FUN_00050150((int)((int)piVar9));
  local_78 = (undefined8 *)(&local_98);
  local_74 = (int *)(local_70);
  local_70[1] = 0;
  local_70[0] = 0;
  local_98 = 0;
  local_a0 = 0x42ff0000;
  local_80 = 0;
  local_88 = 0;
  local_90 = 0;
  local_7c = 0;
  opencv_2829f4((undefined4 *)(piVar9),(undefined4)(&local_a0));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_d8),(int *)(piVar9));
  if (local_90._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_90._4_4_);
      bVar1 = (bool)hasExclusiveAccess(local_90._4_4_);
    } while (!bVar1);
    *local_90._4_4_ = *local_90._4_4_ + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_134 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_134);
      iVar10 = *local_134;
      bVar1 = (bool)hasExclusiveAccess(local_134);
    } while (!bVar1);
    *local_134 = iVar10 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar10 == 1) {
      opencv_28289c((int)((int)&local_148));
    }
  }
  piVar8 = (int *)(local_74);
  iVar10 = 0;
  local_128 = 0;
  local_12c = 0;
  local_130 = 0;
  local_138 = 0;
  if (local_144 < 1) {
LAB_00133934:
    local_148 = (undefined4 ******)((undefined4 ******)local_a0);
    if (local_a0._4_4_ < 3) {
      local_144 = local_a0._4_4_;
      local_13c = local_98._4_4_;
      local_140 = (int)local_98;
      *local_11c = *local_74;
      local_11c[1] = piVar8[1];
      goto LAB_00133944;
    }
  }
  else {
    piVar5 = (int *)(local_120 + -1);
    do {
      piVar5 = (int *)(piVar5 + 1);
      *piVar5 = 0;
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_144);
    if (local_144 < 3) goto LAB_00133934;
  }
  local_148 = (undefined4 ******)((undefined4 ******)local_a0);
  local_134 = (int *)((int *)0x0);
  opencv_288510((int)((int)&local_148),(int)((int)&local_a0));
LAB_00133944:
  local_138 = (undefined4)local_90;
  local_130 = (undefined4)local_88;
  local_12c = local_88._4_4_;
  local_128 = local_80;
  local_134 = (int *)(local_90._4_4_);
  local_124 = local_7c;
  FUN_00050150((int)((int)&local_a0));
  local_70[2] = 0x42ff0000;
  local_34 = 0;
  local_38 = 0;
  local_70[5] = 0;
  local_70[4] = 0;
  local_70[3] = 0;
  local_70[10] = 0;
  local_70[9] = 0;
  local_70[8] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[0xb] = 0;
  local_40 = (int *)(local_70 + 4);
  local_3c = (undefined4 *)(&local_38);
  local_178[0] = (undefined1 *)(auStack_170);
  FUN_0013266c((uint *)((uint *)local_178),(undefined1 *)((undefined1 *)local_1a8),(int)(local_1a4 + (int)local_1a8));
  local_160[0] = (undefined1 *)(auStack_158);
  FUN_0013266c((uint *)((uint *)local_160),(undefined1 *)(local_1c0),(int)((int)(local_1c0 + local_1bc)));
  FUN_001b9770((int)(param_1 + 8),(undefined4 *******)(&local_148),(int)((int)piVar9),(int)(7),(int)(0x96),(int)(5),(int *)((int *)&local_1e4),(char)('\0'),(undefined4 *)(local_178),
               (undefined4 *)(local_160),(undefined4)(9000),(undefined4 *)(&local_1d8),(undefined4 *)(&local_1cc));
  if (local_160[0] != auStack_158) {
    operator_delete(local_160[0]);
  }
  if (local_178[0] != auStack_170) {
    operator_delete(local_178[0]);
  }
  piVar8 = (int *)(local_1d8);
  if (0 < ((int)local_1d4 - (int)local_1d8 >> 2) * -0x55555555) {
    do {
      iVar10 = *local_1d8;
      iVar4 = local_1d8[1];
      if (7 < iVar4 - iVar10) {
        iVar7 = iVar10 + 4;
        do {
          iVar6 = iVar10 + 8;
          *(int *)(iVar7 + -4) = *(int *)(iVar7 + -4) / 2;
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) / 2;
          iVar7 = iVar7 + 8;
          iVar10 = iVar6;
        } while (iVar6 != iVar4);
      }
      local_1d8 = (int *)(local_1d8 + 3);
    } while (local_1d4 != local_1d8);
  }
  local_1d8 = (int *)((int *)0x0);
  puVar11 = (undefined4 *)((undefined4 *)*param_3);
  puVar2 = (undefined4 *)((undefined4 *)param_3[1]);
  *param_3 = piVar8;
  param_3[1] = local_1d4;
  param_3[2] = local_1d0;
  local_1d4 = (int *)((int *)0x0);
  local_1d0 = 0;
  if (puVar11 != puVar2) {
    puVar12 = (undefined4 *)(puVar11);
    do {
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar12 = (undefined4 *)(puVar12 + 3);
    } while (puVar2 != puVar12);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  FUN_00050150((int)((int)piVar9));
  FUN_00050150((int)((int)&local_d8));
  FUN_00050150((int)((int)(local_118 + 2)));
  FUN_00050150((int)((int)&local_148));
  if (local_1cc != (void *)0x0) {
    operator_delete(local_1cc);
  }
  piVar9 = (int *)(local_1d4);
  piVar8 = (int *)(local_1d8);
  if (local_1d8 != local_1d4) {
    do {
      if ((void *)*piVar8 != (void *)0x0) {
        operator_delete((void *)*piVar8);
      }
      piVar8 = (int *)(piVar8 + 3);
    } while (piVar9 != piVar8);
    piVar9 = (int *)(local_1d8);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  if (local_1e4 != (undefined4 *)0x0) {
    operator_delete(local_1e4);
  }
  if (local_1a8 != &local_1a0) {
    operator_delete(local_1a8);
  }
  if (local_1c0 != auStack_1b8) {
    operator_delete(local_1c0);
  }
  return;
}

