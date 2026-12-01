/* REVIEW(float-cast): pcode has 8 int->float and 2 float->int reinterpret casts; rewrote 8 and 3 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0007b0e0(float param_1,int *param_2,undefined4 param_3,int *param_4,float *param_5)

{
  char cVar1;
  int *piVar2;
  byte *pbVar3;
  ostream *poVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  code *pcVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  char cVar18;
  int *piVar19;
  void *pvVar20;
  char cVar21;
  byte *pbVar22;
  int iVar23;
  void *pvVar24;
  int iVar25;
  void *pvVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float fVar32;
  uint uVar33;
  float fVar34;
  uint uVar35;
  float fVar36;
  ulonglong a;
  undefined4 auStack_128 [2];
  undefined4 auStack_120 [2];
  int *local_118;
  int *local_114;
  undefined4 local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  uint *local_100 [2];
  code *local_f8;
  undefined4 local_f4;
  undefined1 *local_f0;
  undefined4 local_ec;
  undefined1 auStack_e8 [16];
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  int ***local_c0;
  undefined4 local_bc;
  int **local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int ***local_a8;
  float local_a4;
  int **local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  void *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  void *local_84;
  void *local_80;
  undefined4 local_7c;
  ulonglong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  code *local_60;
  undefined1 *local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  code **local_40;
  uint *local_3c;
  uint local_38 [3];
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_90 = (void *)((void *)0x0);
  local_8c = 0;
  local_88 = 0;
  local_84 = (void *)((void *)0x0);
  local_80 = (void *)((void *)0x0);
  local_7c = 0;
  a = FUN_0004be44();
  local_78 = __aeabi_uldivmod(a,1000);
  pcVar12 = (undefined1 *)((code *)param_4[0xe]);
  local_70 = 0;
  uStack_6c = 0;
  uVar33 = (uint)BITCAST(float, param_4[0xb]);
  uVar13 = param_4[0xd];
  fVar34 = BITCAST(float, VCVT_S32_TO_F32(pcVar12 + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar36 = BITCAST(float, param_4[0xf]);
  uVar35 = (uint)(fVar34 - BITCAST(float, param_4[0xc]));
  piVar2 = (int *)(FUN_0002a2a8());
  local_f8 = (undefined1 *)((code *)0x0);
  local_100[0] = (uint *)(operator_new(0x14));
  *local_100[0] = uVar13;
  local_f4 = 0x5d8ed;
  local_100[0][1] = (uint)pcVar12;
  local_f8 = (undefined1 *)(FUN_0005e804 + 1);
  local_100[0][2] = uVar33;
  local_100[0][3] = uVar35;
  local_100[0][4] = (uint)param_4;
  FUN_000a73dc((int *)(piVar2),(int)(4),(int)((int)local_100));
  if (local_f8 != (code *)0x0) {
    (*local_f8)(local_100,local_100,3);
  }
  pbVar22 = (byte *)((byte *)param_4[1]);
  if (pbVar22 != (byte *)*param_4) {
    pbVar3 = (byte *)((byte *)(param_4[3] + -1));
    pbVar6 = (byte *)((byte *)*param_4);
    do {
      pbVar3 = (byte *)(pbVar3 + 1);
      if ((*pbVar3 & 0x1a) == 0x10 || 0x80 < *pbVar6) {
        bVar11 = 0x80;
      }
      else {
        bVar11 = 0;
      }
      pbVar7 = (byte *)(pbVar6 + 1);
      *pbVar6 = bVar11;
      pbVar6 = (byte *)(pbVar7);
    } while (pbVar7 != pbVar22);
  }
  local_f0 = (undefined1 *)(auStack_e8);
  FUN_0005e850((uint *)((uint *)&local_f0),(undefined1 *)("1"),(int)(0x3dd2ad));
  FUN_000723e8((int *)((int *)&local_90),(undefined4 *)(&local_f0));
  if (local_f0 != auStack_e8) {
    operator_delete(local_f0);
  }
  fVar34 = BITCAST(float, VCVT_S32_TO_F32(uVar33,(byte)(in_fpscr >> 0x16) & 3));
  local_a0 = (int **)((int **)(FUN_0005d93c + 1));
  local_9c = (undefined1 *)(&LAB_0005d92c_1);
  local_5c = (undefined1 *)(&LAB_0005d958_1);
  fVar32 = BITCAST(float, VCVT_S32_TO_F32(uVar35,(byte)(in_fpscr >> 0x16) & 3));
  local_60 = (undefined1 *)(FUN_0005d960 + 1);
  FUN_00096fc4((int)(*param_4),(uint)(uVar13),(uint)((uint)pcVar12),(uint)((int)(*param_5 / fVar36 + fVar34)),
               (uint)((int)(-param_5[1] / fVar36 + fVar32)),(int)((int)&local_a8),(int)((int)&local_68),
               (int)((int)(param_1 / fVar36)));
  if (local_60 != (code *)0x0) {
    (*local_60)(&local_68,&local_68,3);
  }
  if (local_a0 != (int **)0x0) {
    (*(code *)local_a0)(&local_a8,&local_a8,3);
  }
  pcVar14 = (char *)((char *)*param_4);
  pcVar8 = (char *)((char *)param_4[1]);
  if (pcVar8 != pcVar14) {
    pcVar9 = (char *)(pcVar8 + -0x1f);
    pcVar10 = (char *)(pcVar14 + 1);
    bVar31 = pcVar10 <= pcVar9;
    bVar30 = pcVar9 == pcVar10;
    if (bVar31 && !bVar30) {
      bVar31 = &DAT_0000001d < pcVar8;
      bVar30 = pcVar8 == (char *)0x1e;
    }
    if (!bVar31 || bVar30) {
    }
    else {
      do {
        pcVar15 = (char *)(pcVar14 + 0x20);
        pcVar10 = (char *)(pcVar14 + 0x21);
        if (*pcVar14 == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        if (pcVar14[1] == -1) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        if (pcVar14[2] == -1) {
          cVar27 = -1;
        }
        else {
          cVar27 = '\0';
        }
        if (pcVar14[3] == -1) {
          cVar29 = -1;
        }
        else {
          cVar29 = '\0';
        }
        if (pcVar14[4] == -1) {
          cVar28 = -1;
        }
        else {
          cVar28 = '\0';
        }
        if (pcVar14[5] == -1) {
          cVar21 = -1;
        }
        else {
          cVar21 = '\0';
        }
        if (pcVar14[6] == -1) {
          cVar18 = -1;
        }
        else {
          cVar18 = '\0';
        }
        *pcVar14 = cVar1;
        if (pcVar14[7] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[1] = cVar5;
        if (pcVar14[8] == -1) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        pcVar14[3] = cVar29;
        if (pcVar14[9] == -1) {
          cVar29 = -1;
        }
        else {
          cVar29 = '\0';
        }
        pcVar14[4] = cVar28;
        if (pcVar14[10] == -1) {
          cVar28 = -1;
        }
        else {
          cVar28 = '\0';
        }
        pcVar14[5] = cVar21;
        if (pcVar14[0xb] == -1) {
          cVar21 = -1;
        }
        else {
          cVar21 = '\0';
        }
        pcVar14[6] = cVar18;
        pcVar14[7] = cVar1;
        if (pcVar14[0xc] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[8] = cVar5;
        if (pcVar14[0xd] == -1) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        pcVar14[0xc] = cVar1;
        if (pcVar14[0xe] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0xd] = cVar5;
        if (pcVar14[0xf] == -1) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        pcVar14[9] = cVar29;
        pcVar14[10] = cVar28;
        pcVar14[2] = cVar27;
        pcVar14[0xb] = cVar21;
        pcVar14[0xe] = cVar1;
        HintPreloadData(pcVar14 + 0x22);
        pcVar14[0xf] = cVar5;
        if (pcVar14[0x10] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        if (pcVar14[0x11] == -1) {
          cVar5 = -1;
        }
        else {
          cVar5 = '\0';
        }
        if (pcVar14[0x12] == -1) {
          cVar27 = -1;
        }
        else {
          cVar27 = '\0';
        }
        if (pcVar14[0x13] == -1) {
          cVar29 = -1;
        }
        else {
          cVar29 = '\0';
        }
        if (pcVar14[0x14] == -1) {
          cVar28 = -1;
        }
        else {
          cVar28 = '\0';
        }
        if (pcVar14[0x15] == -1) {
          cVar21 = -1;
        }
        else {
          cVar21 = '\0';
        }
        if (pcVar14[0x16] == -1) {
          cVar18 = -1;
        }
        else {
          cVar18 = '\0';
        }
        pcVar14[0x10] = cVar1;
        if (pcVar14[0x17] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0x12] = cVar27;
        if (pcVar14[0x18] == -1) {
          cVar27 = -1;
        }
        else {
          cVar27 = '\0';
        }
        pcVar14[0x13] = cVar29;
        if (pcVar14[0x19] == -1) {
          cVar29 = -1;
        }
        else {
          cVar29 = '\0';
        }
        pcVar14[0x16] = cVar18;
        pcVar14[0x14] = cVar28;
        if (pcVar14[0x1a] == -1) {
          cVar28 = -1;
        }
        else {
          cVar28 = '\0';
        }
        pcVar14[0x17] = cVar1;
        if (pcVar14[0x1b] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0x15] = cVar21;
        if (pcVar14[0x1c] == -1) {
          cVar21 = -1;
        }
        else {
          cVar21 = '\0';
        }
        pcVar14[0x1b] = cVar1;
        if (pcVar14[0x1d] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0x1d] = cVar1;
        if (pcVar14[0x1e] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0x1e] = cVar1;
        if (pcVar14[0x1f] == -1) {
          cVar1 = -1;
        }
        else {
          cVar1 = '\0';
        }
        pcVar14[0x11] = cVar5;
        pcVar14[0x18] = cVar27;
        pcVar14[0x19] = cVar29;
        pcVar14[0x1a] = cVar28;
        pcVar14[0x1c] = cVar21;
        pcVar14[0x1f] = cVar1;
        pcVar14 = (char *)(pcVar15);
      } while (pcVar10 < pcVar9);
    }
    while( true ) {
      pcVar9 = (char *)(pcVar10);
      if (*pcVar14 == -1) {
        cVar1 = -1;
      }
      else {
        cVar1 = '\0';
      }
      *pcVar14 = cVar1;
      if (pcVar8 == pcVar9) break;
      pcVar10 = (char *)(pcVar9 + 1);
      pcVar14 = (char *)(pcVar9);
    }
  }
  local_d8[0] = (undefined1 *)(auStack_d0);
  FUN_0005e850((uint *)((uint *)local_d8),(undefined1 *)("2"),(int)(0x3f0cf1));
  FUN_000723e8((int *)((int *)&local_90),(undefined4 *)(local_d8));
  if (local_d8[0] != auStack_d0) {
    operator_delete(local_d8[0]);
  }
  local_58 = *param_4;
  local_68 = 0x42ff4000;
  local_4c = uVar13 * (int)pcVar12 + local_58;
  local_64 = 2;
  local_54 = 0;
  local_44 = 0;
  local_118 = (int *)((int *)0x0);
  local_114 = (int *)((int *)0x0);
  local_110 = 0;
  local_10c = (int *)((int *)0x0);
  local_108 = 0;
  local_104 = 0;
  local_40 = (undefined1 **)(&local_60);
  local_3c = (uint *)(local_38);
  local_38[1] = 1;
  local_60 = (undefined1 *)(pcVar12);
  local_5c = (undefined1 *)((undefined1 *)uVar13);
  local_50 = local_58;
  local_48 = local_4c;
  local_38[0] = uVar13;
  opencv_2829f4((undefined4 *)(local_d8),(undefined4)(&local_68));
  local_bc = 0x8004000c;
  local_b8 = (int **)(&local_118);
  local_b4 = 0;
  local_b0 = 0;
  local_9c = (undefined1 *)((undefined1 *)0x0);
  local_c0 = (int ***)((int ***)&DAT_004651c8);
  local_98 = 0;
  local_f0 = (undefined1 *)((undefined1 *)0x0);
  local_ec = 0;
  local_a4 = -2.75546e-40;
  local_a0 = (int **)(&local_10c);
  local_a8 = (int ***)(local_c0);
  opencv_35aa14((undefined4 *)(local_d8),(int *)((int *)&local_c0),(int *)((int *)&local_a8),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_f0));
  if (local_118 == local_114) {
    ceres_24f8a8((undefined4 *)(auStack_128),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4138));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_128)));
    std__operator(poVar4,"contour empty");
    ceres_24ff84((undefined4 *)(auStack_128));
  }
  else {
    local_c0 = (int ***)(&local_b8);
    FUN_0005e850((uint *)((uint *)&local_c0),(undefined1 *)("3"),(int)(0x3d46ed));
    FUN_000723e8((int *)((int *)&local_90),(undefined4 *)(&local_c0));
    if (local_c0 != &local_b8) {
      operator_delete(local_c0);
    }
    iVar25 = local_118[1];
    if (iVar25 != *local_118) {
      iVar23 = *local_118 + 0x34;
      do {
        while( true ) {
          puVar16 = (undefined4 *)((undefined4 *)param_2[1]);
          HintPreloadData(iVar23);
          fVar34 = BITCAST(float, VCVT_S32_TO_F32(uVar35 - *(int *)(iVar23 + -0x30),
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar32 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar23 + -0x34) - uVar33,
                                              (byte)(in_fpscr >> 0x16) & 3));
          local_a4 = fVar34 * fVar36;
          local_a8 = (int ***)(BITCAST(int ***, (fVar32 * fVar36)));
          if (puVar16 != (undefined4 *)param_2[2]) break;
          FUN_0007a854((int *)(param_2),(undefined4 *)(&local_a8));
          iVar17 = iVar23 + -0x2c;
          iVar23 = iVar23 + 8;
          if (iVar25 == iVar17) goto LAB_0007b6ea;
        }
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = BITCAST(int ***, (fVar32 * fVar36));
          puVar16[1] = fVar34 * fVar36;
        }
        param_2[1] = (int)(puVar16 + 2);
        iVar17 = iVar23 + -0x2c;
        iVar23 = iVar23 + 8;
      } while (iVar25 != iVar17);
    }
LAB_0007b6ea:
    ceres_24f8a8((undefined4 *)(auStack_120),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4143));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_120)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"get_reachable_polygon, t=",0x19);
    FUN_00029584((uint *)((uint *)&local_a8),(int *)((int *)&local_90));
    std____ostream_insert_char_std__char_traits_char(poVar4,(char *)local_a8,BITCAST(int, local_a4));
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    ceres_24ff84((undefined4 *)(auStack_120));
  }
  if (local_10c != (int *)0x0) {
    operator_delete(local_10c);
  }
  piVar2 = (int *)(local_114);
  piVar19 = (int *)(local_118);
  if (local_118 != local_114) {
    do {
      if ((void *)*piVar19 != (void *)0x0) {
        operator_delete((void *)*piVar19);
      }
      piVar19 = (int *)(piVar19 + 3);
    } while (piVar2 != piVar19);
    piVar2 = (int *)(local_118);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  FUN_00050150((int)((int)&local_68));
  pvVar26 = (void *)(local_80);
  if (local_84 != local_80) {
    pvVar20 = (void *)((void *)((int)local_84 + 8));
    pvVar24 = (void *)(local_84);
    do {
      if (*(void **)((int)pvVar20 + -8) != pvVar20) {
        operator_delete(*(void **)((int)pvVar20 + -8));
      }
      pvVar24 = (void *)((void *)((int)pvVar24 + 0x18));
      pvVar20 = (void *)((void *)((int)pvVar20 + 0x18));
    } while (pvVar26 != pvVar24);
    pvVar26 = (void *)(local_84);
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  return (int *)(param_2);
}

