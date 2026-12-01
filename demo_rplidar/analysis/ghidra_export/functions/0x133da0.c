
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_00133da0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined1 *puVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  byte bVar9;
  undefined1 **ppuVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 **ppuVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  int local_1f0;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 **local_1b8;
  undefined1 **local_1b4;
  undefined4 local_1b0;
  undefined1 *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 auStack_1a0 [5];
  undefined1 **local_18c;
  int local_188;
  undefined1 ***local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 auStack_178 [2];
  int local_170;
  int local_16c;
  int local_168;
  int *local_14c;
  int local_140;
  int local_13c;
  int local_130;
  int *local_114;
  undefined1 **local_108;
  undefined4 local_104;
  undefined1 **local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  
  if ((param_3[1] == *param_3) || (param_4[1] == *param_4)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return (undefined4 *)(param_1);
  }
  local_140 = *param_2;
  local_13c = param_2[1];
  opencv_2a365c((undefined4 *)(&local_108),(undefined4 *)(&local_140),(undefined4)(0));
  FUN_0012ab50((undefined4 *)(auStack_178),(undefined4 *)(&local_108),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  FUN_00069330((int)((int)&local_108));
  local_18c = (undefined1 **)((undefined1 **)*param_2);
  local_188 = param_2[1];
  opencv_2a365c((undefined4 *)(&local_108),(undefined4 *)(&local_18c),(undefined4)(0));
  FUN_0012ab50((undefined4 *)(&local_140),(undefined4 *)(&local_108),(undefined4)(extraout_r2_00),(undefined4)(extraout_r3_00));
  FUN_00069330((int)((int)&local_108));
  local_1b8 = (undefined1 **)((undefined1 **)0x0);
  local_1b4 = (undefined1 **)((undefined1 **)0x0);
  local_1b0 = 0;
  FUN_000542d8((undefined4 *)(&local_1b8),(undefined4 *)(param_3));
  FUN_00133d08((undefined4 *)(&local_1b8),(int *)(param_4));
  opencv_2829f4((undefined4 *)(auStack_1a0),(undefined4)(auStack_178));
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_18c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_184 = (undefined1 ***)(&local_1b8);
  memset(&local_108,0,0x20);
  local_108 = (undefined1 **)((undefined1 **)0x0);
  local_104 = 0x40600000;
  puVar5 = (undefined4 *)(opencv_282bf4());
  local_1ac = (undefined1 *)((undefined1 *)0x0);
  local_1a8 = 0;
  opencv_35b1b0((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4)(extraout_s2),(undefined4)(extraout_s3),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                (undefined4)(extraout_s7),(undefined4 *)(auStack_1a0),(int *)((int *)&local_18c),(void **)((void **)0x0),(undefined8 *)((undefined8 *)&local_108),
                (undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar5),(int)(0x7fffffff),(undefined4 *)(&local_1ac));
  opencv_2829f4((undefined4 *)(auStack_1a0),(undefined4)(auStack_178));
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_18c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_184 = (undefined1 ***)(&local_1b8);
  memset(&local_108,0,0x20);
  local_108 = (undefined1 **)((undefined1 **)0x0);
  local_104 = 0x406fe000;
  puVar5 = (undefined4 *)(opencv_282bf4());
  local_1ac = (undefined1 *)((undefined1 *)0x0);
  local_1a8 = 0;
  opencv_35b1b0((undefined4)(extraout_s0_00),(undefined4)(extraout_s1_00),(undefined4)(extraout_s2_00),(undefined4)(extraout_s3_00),(undefined4)(extraout_s4_00),
                (undefined4)(extraout_s5_00),(undefined4)(extraout_s6_00),(undefined4)(extraout_s7_00),(undefined4 *)(auStack_1a0),(int *)((int *)&local_18c),
                (void **)((void **)0x1),(undefined8 *)((undefined8 *)&local_108),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar5),(int)(0x7fffffff),(undefined4 *)(&local_1ac));
  local_104 = local_1b4;
  local_108 = (undefined1 **)(local_1b8);
  local_1b8 = (undefined1 **)((undefined1 **)0x0);
  local_100 = (undefined1 **)((undefined1 **)local_1b0);
  local_1b4 = (undefined1 **)((undefined1 **)0x0);
  local_1b0 = 0;
  FUN_00051af0((undefined4 *)(&local_108));
  if (2 < local_170) {
    local_1f0 = 2;
    do {
      if (2 < local_16c) {
        iVar15 = 2;
        do {
          iVar17 = iVar15 + -1;
          iVar7 = *local_14c;
          iVar13 = (local_1f0 + -1) * iVar7;
          iVar16 = local_168 + iVar13;
          cVar3 = *(char *)(iVar16 + iVar17);
          if (cVar3 != '\0') {
            iVar11 = iVar15 + -2 + local_168;
            iVar12 = iVar7 * (local_1f0 + -2);
            cVar4 = *(char *)(local_168 + iVar17 + iVar12);
            cVar2 = *(char *)(iVar12 + local_168 + iVar15);
            bVar9 = *(char *)(iVar11 + iVar12) != '\0' && cVar3 != *(char *)(iVar11 + iVar12);
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            cVar4 = *(char *)(iVar11 + iVar13);
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            cVar2 = *(char *)(iVar16 + iVar15);
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            iVar7 = local_1f0 * iVar7;
            cVar4 = *(char *)(local_168 + iVar17 + iVar7);
            cVar2 = *(char *)(local_168 + iVar15 + iVar7);
            if (*(char *)(iVar11 + iVar7) != '\0' && cVar3 != *(char *)(iVar11 + iVar7)) {
              bVar9 = bVar9 + 1;
            }
            if (cVar4 != '\0' && cVar3 != cVar4) {
              bVar9 = bVar9 + 1;
            }
            if (cVar2 != '\0' && cVar3 != cVar2) {
              bVar9 = bVar9 + 1;
            }
            if (1 < bVar9) {
              *(undefined1 *)(*local_114 * (local_1f0 + -1) + local_130 + iVar17) = 0xff;
            }
          }
          bVar1 = iVar15 < local_16c + -1;
          iVar15 = iVar15 + 1;
        } while (bVar1);
      }
      bVar1 = local_1f0 < local_170 + -1;
      local_1f0 = local_1f0 + 1;
    } while (bVar1);
  }
  FUN_00060490((int)((int)auStack_178));
  local_1ac = (undefined1 *)((undefined1 *)0x0);
  local_1a8 = 0;
  local_1a4 = 0;
  opencv_2829f4((undefined4 *)(auStack_1a0),(undefined4)(&local_140));
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_108 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_1c0 = 0;
  local_18c = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_1bc = 0;
  local_fc = 0;
  local_f8 = 0;
  local_104 = 0x8003001c;
  local_184 = (undefined1 ***)(&local_1b8);
  local_100 = (undefined1 **)(&local_1ac);
  opencv_35aa14((undefined4 *)(auStack_1a0),(int *)((int *)&local_18c),(int *)((int *)&local_108),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_1c0));
  puVar6 = (undefined1 *)(local_1ac);
  local_1ac = (undefined1 *)((undefined1 *)0x0);
  local_1a8 = 0;
  local_1a4 = 0;
  if (puVar6 != (undefined1 *)0x0) {
    operator_delete(puVar6);
  }
  FUN_00060490((int)((int)&local_140));
  ppuVar10 = (undefined1 **)(local_1b8);
  if (local_1b8 != local_1b4) {
    do {
      while( true ) {
        local_104 = 0x8003000c;
        local_fc = 0;
        local_f8 = 0;
        local_108 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        local_100 = (undefined1 **)(ppuVar10);
        opencv_35bfc0((undefined4 *)(&local_18c),(undefined4 *)(&local_108));
        if (((int)local_184 < 3) || (local_180 < 3)) break;
        ppuVar10 = (undefined1 **)(ppuVar10 + 3);
LAB_001340e4:
        if (ppuVar10 == local_1b4) goto LAB_0013417c;
      }
      ppuVar14 = (undefined1 **)(ppuVar10 + 3);
      if ((ppuVar14 != local_1b4) &&
         (iVar15 = ((int)local_1b4 - (int)ppuVar14 >> 2) * -0x55555555, 0 < iVar15)) {
        do {
          puVar6 = (undefined1 *)(ppuVar14[-3]);
          puVar8 = (undefined1 *)(*ppuVar14);
          *ppuVar14 = (undefined1 *)((undefined1 *)0x0);
          ppuVar14[-3] = (undefined1 *)(puVar8);
          ppuVar14[-2] = (undefined1 *)(ppuVar14[1]);
          ppuVar14[1] = (undefined1 *)((undefined1 *)0x0);
          ppuVar14[-1] = (undefined1 *)(ppuVar14[2]);
          ppuVar14[2] = (undefined1 *)((undefined1 *)0x0);
          if (puVar6 != (undefined1 *)0x0) {
            operator_delete(puVar6);
          }
          iVar15 = iVar15 + -1;
          ppuVar14 = (undefined1 **)(ppuVar14 + 3);
        } while (iVar15 != 0);
      }
      ppuVar14 = (undefined1 **)(local_1b4 + -3);
      local_1b4 = (undefined1 **)(local_1b4 + -3);
      if (*ppuVar14 == (undefined1 *)0x0) goto LAB_001340e4;
      operator_delete(*ppuVar14);
    } while (ppuVar10 != local_1b4);
LAB_0013417c:
    local_1b4 = (undefined1 **)(local_1b8);
  }
  *param_1 = local_1b4;
  param_1[1] = ppuVar10;
  param_1[2] = local_1b0;
  local_1b8 = (undefined1 **)((undefined1 **)0x0);
  local_1b4 = (undefined1 **)((undefined1 **)0x0);
  local_1b0 = 0;
  if (local_1ac != (undefined1 *)0x0) {
    operator_delete(local_1ac);
  }
  FUN_00051af0((undefined4 *)(&local_1b8));
  FUN_00050150((int)((int)&local_140));
  FUN_00050150((int)((int)auStack_178));
  return (undefined4 *)(param_1);
}

