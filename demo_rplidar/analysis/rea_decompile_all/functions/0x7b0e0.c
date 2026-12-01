// rea decompile_all
// name: FUN_0007b0e0
// address: 0x7b0e0
// body: available
// range: 0x7b0e0-0x7b7c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_0007b0e0(float param_1,undefined4 *param_2,undefined4 param_3,int *param_4,float *param_5)

{
  char cVar1;
  undefined4 uVar2;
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
  int iVar13;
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
  int *piVar24;
  void *pvVar25;
  void *pvVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float fVar32;
  int iVar33;
  float fVar34;
  int iVar35;
  float fVar36;
  undefined8 uVar37;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  int *local_118;
  int *local_114;
  undefined4 local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int *local_100 [2];
  code *local_f8;
  undefined1 *local_f4;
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
  undefined8 local_78;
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
  int *local_3c;
  int local_38 [3];
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_90 = (void *)0x0;
  local_8c = 0;
  local_88 = 0;
  local_84 = (void *)0x0;
  local_80 = (void *)0x0;
  local_7c = 0;
  uVar37 = FUN_0004be44();
  local_78 = __aeabi_uldivmod((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),1000,0);
  pcVar12 = (code *)param_4[0xe];
  local_70 = 0;
  uStack_6c = 0;
  iVar33 = (int)(float)param_4[0xb];
  iVar13 = param_4[0xd];
  fVar34 = (float)VectorSignedToFloat(pcVar12 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar36 = (float)param_4[0xf];
  iVar35 = (int)(fVar34 - (float)param_4[0xc]);
  uVar2 = FUN_0002a2a8();
  local_f8 = (code *)0x0;
  local_100[0] = operator_new(0x14);
  *local_100[0] = iVar13;
  local_f4 = &LAB_0005d8ec_1;
  local_100[0][1] = (int)pcVar12;
  local_f8 = FUN_0005e804 + 1;
  local_100[0][2] = iVar33;
  local_100[0][3] = iVar35;
  local_100[0][4] = (int)param_4;
  FUN_000a73dc(uVar2,4,local_100);
  if (local_f8 != (code *)0x0) {
    (*local_f8)(local_100,local_100,3);
  }
  pbVar22 = (byte *)param_4[1];
  if (pbVar22 != (byte *)*param_4) {
    pbVar3 = (byte *)(param_4[3] + -1);
    pbVar6 = (byte *)*param_4;
    do {
      pbVar3 = pbVar3 + 1;
      if ((*pbVar3 & 0x1a) == 0x10 || 0x80 < *pbVar6) {
        bVar11 = 0x80;
      }
      else {
        bVar11 = 0;
      }
      pbVar7 = pbVar6 + 1;
      *pbVar6 = bVar11;
      pbVar6 = pbVar7;
    } while (pbVar7 != pbVar22);
  }
  local_f0 = auStack_e8;
  FUN_0005e850(&local_f0,"1","");
  FUN_000723e8(&local_90,&local_f0);
  if (local_f0 != auStack_e8) {
    operator_delete(local_f0);
  }
  fVar34 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
  local_a0 = (int **)(FUN_0005d93c + 1);
  local_9c = &LAB_0005d92c_1;
  local_5c = &LAB_0005d958_1;
  fVar32 = (float)VectorSignedToFloat(iVar35,(byte)(in_fpscr >> 0x16) & 3);
  local_60 = FUN_0005d960 + 1;
  FUN_00096fc4(*param_4,iVar13,pcVar12,(int)(*param_5 / fVar36 + fVar34),
               (int)(-param_5[1] / fVar36 + fVar32),&local_a8,&local_68,(int)(param_1 / fVar36));
  if (local_60 != (code *)0x0) {
    (*local_60)(&local_68,&local_68,3);
  }
  if (local_a0 != (int **)0x0) {
    (*(code *)local_a0)(&local_a8,&local_a8,3);
  }
  pcVar14 = (char *)*param_4;
  pcVar8 = (char *)param_4[1];
  if (pcVar8 != pcVar14) {
    pcVar9 = pcVar8 + -0x1f;
    pcVar10 = pcVar14 + 1;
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
        pcVar15 = pcVar14 + 0x20;
        pcVar10 = pcVar14 + 0x21;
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
        pcVar14 = pcVar15;
      } while (pcVar10 < pcVar9);
    }
    while( true ) {
      pcVar9 = pcVar10;
      if (*pcVar14 == -1) {
        cVar1 = -1;
      }
      else {
        cVar1 = '\0';
      }
      *pcVar14 = cVar1;
      if (pcVar8 == pcVar9) break;
      pcVar10 = pcVar9 + 1;
      pcVar14 = pcVar9;
    }
  }
  local_d8[0] = auStack_d0;
  FUN_0005e850(local_d8,"2","");
  FUN_000723e8(&local_90,local_d8);
  if (local_d8[0] != auStack_d0) {
    operator_delete(local_d8[0]);
  }
  local_58 = *param_4;
  local_68 = 0x42ff4000;
  local_4c = iVar13 * (int)pcVar12 + local_58;
  local_64 = 2;
  local_54 = 0;
  local_44 = 0;
  local_118 = (int *)0x0;
  local_114 = (int *)0x0;
  local_110 = 0;
  local_10c = (int *)0x0;
  local_108 = 0;
  local_104 = 0;
  local_40 = &local_60;
  local_3c = local_38;
  local_38[1] = 1;
  local_60 = pcVar12;
  local_5c = (undefined1 *)iVar13;
  local_50 = local_58;
  local_48 = local_4c;
  local_38[0] = iVar13;
  FUN_002829f4(local_d8,&local_68);
  local_bc = 0x8004000c;
  local_b8 = &local_118;
  local_b4 = 0;
  local_b0 = 0;
  local_9c = (undefined1 *)0x0;
  local_c0 = (int ***)&DAT_004651c8;
  local_98 = 0;
  local_f0 = (undefined1 *)0x0;
  local_ec = 0;
  local_a4 = -2.75546e-40;
  local_a0 = &local_10c;
  local_a8 = local_c0;
  FUN_0035aa14(local_d8,&local_c0,&local_a8,0,2,&local_f0);
  if (local_118 == local_114) {
    FUN_0024f8a8(auStack_128,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4138);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_128);
    std::operator<<(poVar4,"contour empty");
    FUN_0024ff84(auStack_128);
  }
  else {
    local_c0 = &local_b8;
    FUN_0005e850(&local_c0,"3","");
    FUN_000723e8(&local_90,&local_c0);
    if (local_c0 != &local_b8) {
      operator_delete(local_c0);
    }
    iVar13 = local_118[1];
    if (iVar13 != *local_118) {
      iVar23 = *local_118 + 0x34;
      do {
        while( true ) {
          puVar16 = (undefined4 *)param_2[1];
          HintPreloadData(iVar23);
          fVar34 = (float)VectorSignedToFloat(iVar35 - *(int *)(iVar23 + -0x30),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar32 = (float)VectorSignedToFloat(*(int *)(iVar23 + -0x34) - iVar33,
                                              (byte)(in_fpscr >> 0x16) & 3);
          local_a4 = fVar34 * fVar36;
          local_a8 = (int ***)(fVar32 * fVar36);
          if (puVar16 != (undefined4 *)param_2[2]) break;
          FUN_0007a854(param_2,&local_a8);
          iVar17 = iVar23 + -0x2c;
          iVar23 = iVar23 + 8;
          if (iVar13 == iVar17) goto LAB_0007b6ea;
        }
        if (puVar16 != (undefined4 *)0x0) {
          *puVar16 = (int ***)(fVar32 * fVar36);
          puVar16[1] = fVar34 * fVar36;
        }
        param_2[1] = puVar16 + 2;
        iVar17 = iVar23 + -0x2c;
        iVar23 = iVar23 + 8;
      } while (iVar13 != iVar17);
    }
LAB_0007b6ea:
    FUN_0024f8a8(auStack_120,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4143);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_120);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"get_reachable_polygon, t=",0x19);
    FUN_00029584(&local_a8,&local_90);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,(char *)local_a8,(int)local_a4);
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    FUN_0024ff84(auStack_120);
  }
  if (local_10c != (int *)0x0) {
    operator_delete(local_10c);
  }
  piVar24 = local_114;
  piVar19 = local_118;
  if (local_118 != local_114) {
    do {
      if ((void *)*piVar19 != (void *)0x0) {
        operator_delete((void *)*piVar19);
      }
      piVar19 = piVar19 + 3;
    } while (piVar24 != piVar19);
    piVar24 = local_118;
  }
  if (piVar24 != (int *)0x0) {
    operator_delete(piVar24);
  }
  FUN_00050150(&local_68);
  pvVar26 = local_80;
  if (local_84 != local_80) {
    pvVar20 = (void *)((int)local_84 + 8);
    pvVar25 = local_84;
    do {
      if (*(void **)((int)pvVar20 + -8) != pvVar20) {
        operator_delete(*(void **)((int)pvVar20 + -8));
      }
      pvVar25 = (void *)((int)pvVar25 + 0x18);
      pvVar20 = (void *)((int)pvVar20 + 0x18);
    } while (pvVar26 != pvVar25);
    pvVar26 = local_84;
  }
  if (pvVar26 != (void *)0x0) {
    operator_delete(pvVar26);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  return param_2;
}

