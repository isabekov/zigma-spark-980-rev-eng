
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0012b2e8(uint *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 *puVar8;
  undefined4 extraout_r3;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  float fVar15;
  float fVar16;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 **local_21c;
  int local_218;
  undefined4 local_214;
  void *local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 auStack_204 [5];
  uint uStack_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int local_1c8;
  int *local_1c4;
  uint auStack_1b8 [14];
  undefined4 ******appppppuStack_180 [14];
  undefined4 *local_148;
  undefined4 local_144;
  undefined1 ***local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 **local_110;
  int local_10c;
  void **local_108;
  undefined4 local_104;
  undefined4 local_100;
  
  iVar5 = *param_2;
  if (iVar5 < 0) {
    return true;
  }
  iVar7 = param_2[2];
  if (iVar7 < 0) {
    return true;
  }
  iVar9 = iVar5 + iVar7;
  if ((int)param_1[3] < iVar9) {
    return true;
  }
  iVar13 = param_2[1];
  if (iVar13 < 0) {
    return true;
  }
  iVar10 = param_2[3];
  if (iVar10 < 0) {
    return true;
  }
  iVar12 = iVar13 + iVar10;
  if ((int)param_1[2] < iVar12) {
    return true;
  }
  if (*param_3 < 0) {
    return true;
  }
  if (param_3[2] < 0) {
    return true;
  }
  if ((int)param_1[3] < *param_3 + param_3[2]) {
    return true;
  }
  if (param_3[1] < 0) {
    return true;
  }
  if (param_3[3] < 0) {
    return true;
  }
  if ((int)param_1[2] < param_3[1] + param_3[3]) {
    return true;
  }
  if (param_4 == 0) {
    iVar10 = iVar10 + 1;
    iVar7 = 0;
    if (iVar13 < iVar12) {
      pcVar4 = (char *)((char *)(param_1[4] + *(int *)param_1[0xb] * iVar13 + iVar5));
      do {
        cVar1 = *pcVar4;
        iVar13 = iVar13 + 1;
        pcVar4 = (char *)(pcVar4 + *(int *)param_1[0xb]);
        if (cVar1 != '\0') {
          iVar7 = iVar7 + 1;
        }
      } while (iVar12 != iVar13);
    }
  }
  else if (param_4 == 1) {
    iVar10 = iVar10 + 1;
    if (iVar13 < iVar12) {
      iVar7 = 0;
      pcVar4 = (char *)((char *)(param_1[4] + *(int *)param_1[0xb] * iVar13 + iVar9));
      do {
        cVar1 = *pcVar4;
        iVar13 = iVar13 + 1;
        pcVar4 = (char *)(pcVar4 + *(int *)param_1[0xb]);
        if (cVar1 != '\0') {
          iVar7 = iVar7 + 1;
        }
      } while (iVar12 != iVar13);
    }
    else {
LAB_0012b892:
      iVar7 = 0;
    }
  }
  else if (param_4 == 2) {
    iVar10 = iVar7 + 1;
    if (iVar9 <= iVar5) goto LAB_0012b892;
    iVar7 = 0;
    pcVar4 = (char *)((char *)(iVar5 + *(int *)param_1[0xb] * iVar13 + param_1[4]));
    do {
      pcVar6 = (char *)(pcVar4 + 1);
      if (*pcVar4 != '\0') {
        iVar7 = iVar7 + 1;
      }
      pcVar4 = (char *)(pcVar6);
    } while (pcVar6 != (char *)(iVar9 + *(int *)param_1[0xb] * iVar13 + param_1[4]));
  }
  else {
    if (param_4 != 3) goto LAB_0012b3c8;
    iVar10 = iVar7 + 1;
    if (iVar9 <= iVar5) goto LAB_0012b892;
    iVar7 = 0;
    pcVar4 = (char *)((char *)(iVar5 + *(int *)param_1[0xb] * iVar12 + param_1[4]));
    do {
      pcVar6 = (char *)(pcVar4 + 1);
      if (*pcVar4 != '\0') {
        iVar7 = iVar7 + 1;
      }
      pcVar4 = (char *)(pcVar6);
    } while (pcVar6 != (char *)(iVar9 + *(int *)param_1[0xb] * iVar12 + param_1[4]));
  }
  if (iVar7 < iVar10 / 3) {
    return true;
  }
LAB_0012b3c8:
  local_144 = *(undefined4 *)param_1[10];
  local_148 = (undefined4 *)((undefined4 *)((undefined4 *)param_1[10])[1]);
  opencv_2a365c((undefined4 *)(&local_110),(undefined4 *)(&local_148),(undefined4)(*param_1 & 0xfff));
  FUN_0012ab50((undefined4 *)(&uStack_1f0),(undefined4 *)(&local_110),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  FUN_00069330((int)((int)&local_110));
  opencv_2846dc((uint *)(auStack_1b8),(uint *)(&uStack_1f0),(int *)(param_2));
  opencv_2846dc((uint *)((uint *)appppppuStack_180),(uint *)(param_1),(int *)(param_2));
  opencv_2829f4((undefined4 *)(&local_110),(undefined4)(auStack_1b8));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(appppppuStack_180),
                (int *)((int *)&local_110));
  local_21c = (undefined1 **)((undefined1 **)0x0);
  local_218 = 0;
  local_214 = 0;
  local_210 = (void *)((void *)0x0);
  local_20c = 0;
  local_208 = 0;
  opencv_28297c((undefined4 *)(&local_148),(undefined4)(&uStack_1f0));
  opencv_2829f4((undefined4 *)(&local_110),(undefined4)(&uStack_1f0));
  opencv_305fe0((undefined4 *)(&local_148),(int *)((int *)&local_110),(uint)(0));
  opencv_2829f4((undefined4 *)(auStack_204),(undefined4)(&uStack_1f0));
  local_144 = 0x8004000c;
  local_138 = 0;
  local_13c = 0;
  local_224 = 0;
  local_148 = (undefined4 *)(&DAT_004651c8);
  local_110 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_220 = 0;
  local_104 = 0;
  local_100 = 0;
  local_10c = 0x8003001c;
  local_108 = (void **)(&local_210);
  local_140 = (undefined1 ***)(&local_21c);
  opencv_35aa14((undefined4 *)(auStack_204),(int *)((int *)&local_148),(int *)((int *)&local_110),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_224));
  iVar5 = local_218 - (int)local_21c;
  if ((iVar5 >> 2) * -0x55555555 < 1) {
    fVar16 = 0.0;
  }
  else {
    iVar7 = 0;
    fVar16 = 0.0;
    do {
      local_108 = (void **)((void **)((int)local_21c + iVar7));
      local_104 = 0;
      local_100 = 0;
      local_110 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_10c = 0x8003000c;
      uVar14 = opencv_35c1c8((undefined4 *)(&local_110),(undefined4)(0));
      iVar7 = iVar7 + 0xc;
      fVar16 = (float)((double)fVar16 + BITCAST(double, CONCAT44(extraout_s1,uVar14)));
    } while (iVar7 != iVar5);
  }
  if (0 < local_1e8) {
    iVar5 = 0;
    do {
      if (0 < local_1e4) {
        iVar7 = 0;
        do {
          iVar9 = local_1e0 + iVar7;
          iVar7 = iVar7 + 1;
          *(undefined1 *)(iVar9 + *local_1c4 * iVar5) = 0;
        } while (iVar7 < local_1e4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_1e8);
  }
  opencv_2846dc((uint *)((uint *)&local_148),(uint *)(&uStack_1f0),(int *)(param_3));
  FUN_0012aa90((undefined4 *)(auStack_1b8),(undefined4 *)(&local_148));
  FUN_00050150((int)((int)&local_148));
  opencv_2846dc((uint *)((uint *)&local_110),(uint *)(param_1),(int *)(param_3));
  FUN_0012aa90((undefined4 *)(appppppuStack_180),(undefined4 *)(&local_110));
  FUN_00050150((int)((int)&local_110));
  opencv_2829f4((undefined4 *)(&local_110),(undefined4)(auStack_1b8));
  opencv_29c588((undefined4)((int)extraout_d0_00),(undefined4)((int)((ulonglong)extraout_d0_00 >> 0x20)),(undefined4 *******)(appppppuStack_180),
                (int *)((int *)&local_110));
  local_108 = (void **)((void **)local_214);
  local_10c = local_218;
  local_110 = (undefined1 **)(local_21c);
  local_21c = (undefined1 **)((undefined1 **)0x0);
  local_218 = 0;
  local_214 = 0;
  FUN_00051af0((undefined4 *)(&local_110));
  pvVar3 = (void *)(local_210);
  local_20c = 0;
  local_208 = 0;
  local_210 = (void *)((void *)0x0);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  opencv_28297c((undefined4 *)(&local_148),(undefined4)(&uStack_1f0));
  opencv_2829f4((undefined4 *)(&local_110),(undefined4)(&uStack_1f0));
  opencv_305fe0((undefined4 *)(&local_148),(int *)((int *)&local_110),(uint)(0));
  opencv_2829f4((undefined4 *)(auStack_204),(undefined4)(&uStack_1f0));
  local_110 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_104 = 0;
  local_148 = (undefined4 *)(&DAT_004651c8);
  local_144 = 0x8004000c;
  local_13c = 0;
  local_138 = 0;
  local_10c = 0x8003001c;
  local_224 = 0;
  local_220 = 0;
  local_100 = 0;
  local_108 = (void **)(&local_210);
  local_140 = (undefined1 ***)(&local_21c);
  opencv_35aa14((undefined4 *)(auStack_204),(int *)((int *)&local_148),(int *)((int *)&local_110),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_224));
  if (local_1e0 != 0) {
    if (local_1ec < 3) {
      local_1e4 = local_1e4 * local_1e8;
    }
    else {
      if (local_1ec < 9) {
        local_1e4 = 1;
        iVar5 = 0;
      }
      else {
        local_1e4 = 1;
        iVar5 = 0;
        iVar7 = local_1c8 + 0x74;
        do {
          iVar5 = iVar5 + 8;
          HintPreloadData(iVar7);
          local_1e4 = *(int *)(iVar7 + -0x58) *
                      *(int *)(iVar7 + -0x5c) *
                      *(int *)(iVar7 + -0x60) *
                      *(int *)(iVar7 + -100) *
                      *(int *)(iVar7 + -0x68) *
                      *(int *)(iVar7 + -0x6c) * *(int *)(iVar7 + -0x70) * *(int *)(iVar7 + -0x74) *
                      local_1e4;
          iVar7 = iVar7 + 0x20;
        } while (iVar5 != (local_1ec - 9U & 0xfffffff8) + 8);
      }
      piVar11 = (int *)((int *)(local_1c8 + iVar5 * 4));
      do {
        iVar5 = iVar5 + 1;
        local_1e4 = *piVar11 * local_1e4;
        piVar11 = (int *)(piVar11 + 1);
      } while (iVar5 < local_1ec);
    }
    if (local_1e4 != 0) {
      if (local_1dc != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1dc);
          iVar5 = *local_1dc;
          bVar2 = (bool)hasExclusiveAccess(local_1dc);
        } while (!bVar2);
        *local_1dc = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          opencv_28289c((int)((int)&uStack_1f0));
        }
      }
      iVar5 = 0;
      local_1d0 = 0;
      local_1d4 = 0;
      local_1d8 = 0;
      local_1e0 = 0;
      if (0 < local_1ec) {
        puVar8 = (undefined4 *)((undefined4 *)(local_1c8 + -4));
        do {
          puVar8 = (undefined4 *)(puVar8 + 1);
          *puVar8 = 0;
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_1ec);
      }
      local_1dc = (int *)((int *)0x0);
    }
  }
  iVar5 = local_218 - (int)local_21c;
  if ((iVar5 >> 2) * -0x55555555 < 1) {
    fVar15 = 0.0;
  }
  else {
    iVar7 = 0;
    fVar15 = 0.0;
    do {
      local_108 = (void **)((void **)((int)local_21c + iVar7));
      local_110 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
      local_10c = 0x8003000c;
      local_104 = 0;
      local_100 = 0;
      uVar14 = opencv_35c1c8((undefined4 *)(&local_110),(undefined4)(0));
      iVar7 = iVar7 + 0xc;
      fVar15 = (float)((double)fVar15 + BITCAST(double, CONCAT44(extraout_s1_00,uVar14)));
    } while (iVar5 != iVar7);
  }
  if (fVar16 < fVar15) {
    fVar16 = fVar16 / fVar15;
  }
  else {
    fVar16 = fVar15 / fVar16;
  }
  if (local_210 != (void *)0x0) {
    operator_delete(local_210);
  }
  FUN_00051af0((undefined4 *)(&local_21c));
  FUN_00050150((int)((int)appppppuStack_180));
  FUN_00050150((int)((int)auStack_1b8));
  FUN_00050150((int)((int)&uStack_1f0));
  return 0.9 < fVar16;
}

