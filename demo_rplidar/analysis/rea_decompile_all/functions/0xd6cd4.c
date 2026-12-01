// rea decompile_all
// name: FUN_000d6cd4
// address: 0xd6cd4
// body: available
// range: 0xd6cd4-0xd738d inclusive
// range: 0xd73d0-0xd77c9 inclusive
// range: 0xd77e4-0xd77e9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000d6cd4(int param_1,int param_2,char *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar12;
  char *pcVar11;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int *piVar21;
  bool bVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int local_12c;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  void *local_d8;
  int local_d4;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  int local_b4;
  void *local_b0;
  int local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  void *local_68;
  int local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  
  local_b0 = (void *)0x0;
  local_ac = 0;
  local_a8 = (undefined4 *)0x0;
  local_a4 = 0;
  local_a0 = (undefined4 *)0x0;
  local_9c = (undefined4 *)0x0;
  local_98 = (undefined4 *)0x0;
  local_94 = (undefined4 *)0x0;
  local_90 = (undefined4 *)0x0;
  local_8c = 0;
  FUN_000d48f0(&local_b0);
  local_68 = (void *)0x0;
  local_64 = 0;
  local_60 = (undefined4 *)0x0;
  local_5c = 0;
  local_58 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_44 = 0;
  FUN_000d48f0(&local_68);
  iVar2 = local_44;
  puVar20 = local_54;
  uVar19 = local_5c;
  pvVar6 = local_68;
  iVar16 = local_8c;
  puVar13 = local_90;
  puVar18 = local_94;
  puVar14 = local_98;
  puVar8 = local_a0;
  puVar17 = local_a8;
  iVar23 = local_ac;
  pvVar5 = local_b0;
  if (local_b0 != (void *)0x0) {
    local_a0 = local_58;
    local_a8 = local_60;
    local_60 = puVar17;
    local_5c = local_a4;
    local_58 = puVar8;
    local_54 = local_9c;
    local_98 = local_50;
    local_a4 = uVar19;
    local_94 = local_4c;
    local_9c = puVar20;
    local_8c = local_44;
    local_90 = local_48;
    local_44 = iVar16;
    local_48 = puVar13;
    local_4c = puVar18;
    local_50 = puVar14;
    local_b0 = local_68;
    local_68 = pvVar5;
    local_ac = local_64;
    local_64 = iVar23;
    if (pvVar6 != (void *)0x0) {
      puVar17 = (undefined4 *)(iVar2 + 4);
      if (puVar20 < puVar17) {
        puVar14 = (undefined4 *)(iVar2 + -0x18);
        puVar8 = puVar20 + 1;
        if (puVar17 < &DAT_0000001c || puVar14 <= puVar8) goto LAB_000d6dec;
        do {
          puVar18 = puVar20 + 8;
          HintPreloadData(puVar20 + 0xe);
          operator_delete((void *)*puVar20);
          operator_delete((void *)puVar20[1]);
          operator_delete((void *)puVar20[2]);
          operator_delete((void *)puVar20[3]);
          operator_delete((void *)puVar20[4]);
          operator_delete((void *)puVar20[5]);
          operator_delete((void *)puVar20[6]);
          operator_delete((void *)puVar20[7]);
          puVar8 = puVar20 + 9;
          puVar20 = puVar18;
        } while (puVar8 < puVar14);
        operator_delete((void *)*puVar18);
        puVar20 = puVar8;
        while (puVar20 < puVar17) {
          puVar8 = puVar20 + 1;
LAB_000d6dec:
          operator_delete((void *)*puVar20);
          puVar20 = puVar8;
        }
      }
      operator_delete(local_b0);
    }
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_6c = 0.0;
  local_70 = 0.0;
  local_74 = 0.0;
  local_78 = 0.0;
  local_b0 = (void *)0x0;
  local_ac = 0;
  local_a8 = (undefined4 *)0x0;
  local_a4 = 0;
  local_a0 = (undefined4 *)0x0;
  local_9c = (undefined4 *)0x0;
  local_98 = (undefined4 *)0x0;
  local_94 = (undefined4 *)0x0;
  local_90 = (undefined4 *)0x0;
  local_8c = 0;
  FUN_000d48f0(&local_b0);
  local_d8 = (void *)0x0;
  local_d4 = 0;
  local_d0 = (undefined4 *)0x0;
  local_cc = 0;
  local_c8 = (undefined4 *)0x0;
  local_c4 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  local_bc = (undefined4 *)0x0;
  local_b8 = (undefined4 *)0x0;
  local_b4 = 0;
  FUN_000d48f0(&local_d8);
  iVar2 = local_8c;
  puVar13 = local_90;
  puVar18 = local_94;
  puVar14 = local_98;
  puVar8 = local_a0;
  iVar16 = local_ac;
  pvVar6 = local_b0;
  iVar23 = local_b4;
  puVar20 = local_c4;
  uVar19 = local_cc;
  puVar17 = local_d0;
  pvVar5 = local_d8;
  if (local_b0 != (void *)0x0) {
    local_a0 = local_c8;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = puVar8;
    local_c4 = local_9c;
    local_a8 = puVar17;
    local_a4 = uVar19;
    local_9c = puVar20;
    local_94 = local_bc;
    local_98 = local_c0;
    local_90 = local_b8;
    local_8c = local_b4;
    local_c0 = puVar14;
    local_bc = puVar18;
    local_b8 = puVar13;
    local_b4 = iVar2;
    local_b0 = local_d8;
    local_d8 = pvVar6;
    local_ac = local_d4;
    local_d4 = iVar16;
    if (pvVar5 != (void *)0x0) {
      puVar17 = (undefined4 *)(iVar23 + 4);
      if (puVar20 < puVar17) {
        puVar14 = (undefined4 *)(iVar23 + -0x18);
        puVar8 = puVar20 + 1;
        if (puVar17 < &DAT_0000001c || puVar14 <= puVar8) goto LAB_000d6f24;
        do {
          puVar18 = puVar20 + 8;
          HintPreloadData(puVar20 + 0xe);
          operator_delete((void *)*puVar20);
          operator_delete((void *)puVar20[1]);
          operator_delete((void *)puVar20[2]);
          operator_delete((void *)puVar20[3]);
          operator_delete((void *)puVar20[4]);
          operator_delete((void *)puVar20[5]);
          operator_delete((void *)puVar20[6]);
          operator_delete((void *)puVar20[7]);
          puVar8 = puVar20 + 9;
          puVar20 = puVar18;
        } while (puVar8 < puVar14);
        operator_delete((void *)*puVar18);
        puVar20 = puVar8;
        while (puVar20 < puVar17) {
          puVar8 = puVar20 + 1;
LAB_000d6f24:
          operator_delete((void *)*puVar20);
          puVar20 = puVar8;
        }
      }
      operator_delete(local_b0);
    }
  }
  iVar16 = local_44;
  puVar13 = local_48;
  puVar18 = local_4c;
  puVar14 = local_50;
  puVar20 = local_54;
  puVar8 = local_58;
  uVar19 = local_5c;
  puVar17 = local_60;
  iVar23 = local_d4;
  pvVar5 = local_d8;
  local_60 = local_d0;
  local_58 = local_c8;
  local_5c = local_cc;
  local_54 = local_c4;
  local_d0 = puVar17;
  local_cc = uVar19;
  local_c8 = puVar8;
  local_c4 = puVar20;
  local_4c = local_bc;
  local_50 = local_c0;
  local_48 = local_b8;
  local_44 = local_b4;
  local_c0 = puVar14;
  local_bc = puVar18;
  local_b8 = puVar13;
  local_b4 = iVar16;
  local_d8 = local_68;
  local_d4 = local_64;
  bVar22 = local_68 != (void *)0x0;
  local_68 = pvVar5;
  local_64 = iVar23;
  if (bVar22) {
    puVar17 = (undefined4 *)(iVar16 + 4);
    if (puVar20 < puVar17) {
      puVar8 = puVar20 + 1;
      if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar16 + -0x18) <= puVar8) goto LAB_000d700a;
      do {
        puVar14 = puVar20 + 8;
        HintPreloadData(puVar20 + 0xe);
        operator_delete((void *)*puVar20);
        operator_delete((void *)puVar20[1]);
        operator_delete((void *)puVar20[2]);
        operator_delete((void *)puVar20[3]);
        operator_delete((void *)puVar20[4]);
        operator_delete((void *)puVar20[5]);
        operator_delete((void *)puVar20[6]);
        operator_delete((void *)puVar20[7]);
        puVar8 = puVar20 + 9;
        puVar20 = puVar14;
      } while (puVar8 < (undefined4 *)(iVar16 + -0x18));
      operator_delete((void *)*puVar14);
      puVar20 = puVar8;
      while (puVar20 < puVar17) {
        puVar8 = puVar20 + 1;
LAB_000d700a:
        operator_delete((void *)*puVar20);
        puVar20 = puVar8;
      }
    }
    operator_delete(local_d8);
  }
  FUN_0024f8a8(auStack_f8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
               ,0x15a);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_f8);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"region_graph_set_rects_multiple(count=",0x26);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,") ",2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"(dir_cnt=",9);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(auStack_f8);
  if (DAT_004a4f1c == '\0') {
    uVar19 = 0xffffffff;
  }
  else {
    FUN_000d55b8();
    if (0 < param_1) {
      iVar23 = 0;
      param_2 = param_2 + 0x1c;
      local_12c = 0;
      do {
        HintPreloadData(param_2);
        fVar25 = *(float *)(param_2 + -0x1c);
        local_88 = 0;
        local_84 = 0;
        local_b0 = (void *)0x0;
        local_ac = 0;
        local_a8 = (undefined4 *)0x0;
        local_a4 = 0;
        local_a0 = (undefined4 *)0x0;
        local_9c = (undefined4 *)0x0;
        local_98 = (undefined4 *)0x0;
        local_94 = (undefined4 *)0x0;
        local_90 = (undefined4 *)0x0;
        local_8c = 0;
        fVar24 = *(float *)(param_2 + -0x18);
        fVar27 = *(float *)(param_2 + -0x14);
        fVar26 = *(float *)(param_2 + -0x10);
        local_80 = iVar23;
        local_7c = iVar23;
        local_78 = (float)iVar23;
        local_74 = (float)iVar23;
        local_70 = (float)iVar23;
        local_6c = (float)iVar23;
        FUN_000d48f0(&local_b0);
        local_d8 = (void *)0x0;
        local_d4 = 0;
        local_d0 = (undefined4 *)0x0;
        local_cc = 0;
        local_c8 = (undefined4 *)0x0;
        local_c4 = (undefined4 *)0x0;
        local_c0 = (undefined4 *)0x0;
        local_bc = (undefined4 *)0x0;
        local_b8 = (undefined4 *)0x0;
        local_b4 = 0;
        FUN_000d48f0(&local_d8);
        puVar13 = local_90;
        puVar18 = local_94;
        puVar14 = local_98;
        puVar8 = local_a0;
        iVar2 = local_ac;
        pvVar6 = local_b0;
        iVar16 = local_b4;
        puVar20 = local_c4;
        uVar19 = local_cc;
        puVar17 = local_d0;
        pvVar5 = local_d8;
        if (local_b0 != (void *)0x0) {
          local_a0 = local_c8;
          local_d0 = local_a8;
          local_cc = local_a4;
          local_c8 = puVar8;
          local_c4 = local_9c;
          local_98 = local_c0;
          local_a8 = puVar17;
          local_90 = local_b8;
          local_a4 = uVar19;
          local_94 = local_bc;
          local_9c = puVar20;
          local_c0 = puVar14;
          local_bc = puVar18;
          local_b8 = puVar13;
          local_b4 = local_8c;
          local_8c = iVar16;
          local_b0 = local_d8;
          local_d8 = pvVar6;
          local_ac = local_d4;
          local_d4 = iVar2;
          if (pvVar5 != (void *)0x0) {
            puVar17 = (undefined4 *)(iVar16 + 4);
            if (puVar20 < puVar17) {
              puVar8 = puVar20 + 1;
              if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar16 + -0x18) <= puVar8)
              goto LAB_000d71dc;
              do {
                puVar14 = puVar20 + 8;
                HintPreloadData(puVar20 + 0xe);
                operator_delete((void *)*puVar20);
                operator_delete((void *)puVar20[1]);
                operator_delete((void *)puVar20[2]);
                operator_delete((void *)puVar20[3]);
                operator_delete((void *)puVar20[4]);
                operator_delete((void *)puVar20[5]);
                operator_delete((void *)puVar20[6]);
                operator_delete((void *)puVar20[7]);
                puVar8 = puVar20 + 9;
                puVar20 = puVar14;
              } while (puVar8 < (undefined4 *)(iVar16 + -0x18));
              operator_delete((void *)*puVar14);
              puVar20 = puVar8;
              while (puVar20 < puVar17) {
                puVar8 = puVar20 + 1;
LAB_000d71dc:
                operator_delete((void *)*puVar20);
                puVar20 = puVar8;
              }
            }
            operator_delete(local_b0);
          }
        }
        iVar2 = local_44;
        puVar13 = local_48;
        puVar18 = local_4c;
        puVar14 = local_50;
        puVar20 = local_54;
        puVar8 = local_58;
        uVar19 = local_5c;
        puVar17 = local_60;
        iVar16 = local_d4;
        pvVar5 = local_d8;
        local_58 = local_c8;
        local_60 = local_d0;
        local_5c = local_cc;
        local_54 = local_c4;
        local_d0 = puVar17;
        local_cc = uVar19;
        local_c8 = puVar8;
        local_c4 = puVar20;
        local_50 = local_c0;
        local_4c = local_bc;
        local_48 = local_b8;
        local_44 = local_b4;
        local_c0 = puVar14;
        local_bc = puVar18;
        local_b8 = puVar13;
        local_b4 = iVar2;
        local_d8 = local_68;
        local_d4 = local_64;
        bVar22 = local_68 != (void *)0x0;
        local_68 = pvVar5;
        local_64 = iVar16;
        if (bVar22) {
          puVar17 = (undefined4 *)(iVar2 + 4);
          if (puVar20 < puVar17) {
            puVar8 = puVar20 + 1;
            if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar2 + -0x18) <= puVar8)
            goto LAB_000d72b8;
            do {
              puVar14 = puVar20 + 8;
              HintPreloadData(puVar20 + 0xe);
              operator_delete((void *)*puVar20);
              operator_delete((void *)puVar20[1]);
              operator_delete((void *)puVar20[2]);
              operator_delete((void *)puVar20[3]);
              operator_delete((void *)puVar20[4]);
              operator_delete((void *)puVar20[5]);
              operator_delete((void *)puVar20[6]);
              operator_delete((void *)puVar20[7]);
              puVar8 = puVar20 + 9;
              puVar20 = puVar14;
            } while (puVar8 < (undefined4 *)(iVar2 + -0x18));
            operator_delete((void *)*puVar14);
            puVar20 = puVar8;
            while (puVar20 < puVar17) {
              puVar8 = puVar20 + 1;
LAB_000d72b8:
              operator_delete((void *)*puVar20);
              puVar20 = puVar8;
            }
          }
          operator_delete(local_d8);
        }
        local_70 = fVar27 - fVar25;
        local_6c = fVar24 - fVar26;
        local_88 = DAT_004a4f70;
        DAT_004a4f70 = DAT_004a4f70 + param_4;
        local_78 = fVar25;
        local_74 = fVar24;
        FUN_0024f8a8(auStack_f0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                     ,0x172);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_f0);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,"region_graph_set_rects_multiple,rect(",0x25);
        poVar3 = std::ostream::_M_insert<double>((double)fVar25);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        poVar3 = std::ostream::_M_insert<double>((double)fVar24);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        poVar3 = std::ostream::_M_insert<double>((double)fVar27);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        poVar3 = std::ostream::_M_insert<double>((double)fVar26);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        poVar3 = std::ostream::_M_insert<double>((double)local_70);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        poVar3 = std::ostream::_M_insert<double>((double)local_6c);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
        FUN_0024ff84(auStack_f0);
        if (0 < param_4) {
          puVar20 = local_48;
          pcVar12 = param_3;
          do {
            while( true ) {
              pcVar11 = pcVar12 + 1;
              if (*pcVar12 != '\x01') break;
              if (local_50 == puVar20 + -1) {
                if ((uint)(local_64 - (local_44 - (int)local_68 >> 2)) < 2) {
                  FUN_000d6c00(&local_68,1,0);
                }
                iVar16 = local_44;
                pvVar5 = operator_new(0x200);
                *(void **)(iVar16 + 4) = pvVar5;
                if (local_50 != (undefined4 *)0x0) {
                  *local_50 = 2;
                }
                goto LAB_000d744a;
              }
              if (local_50 != (undefined4 *)0x0) {
                *local_50 = 2;
              }
LAB_000d7404:
              local_50 = local_50 + 1;
              pcVar12 = pcVar11;
              if (param_3 + param_4 == pcVar11) goto LAB_000d7462;
            }
            if (local_50 != puVar20 + -1) {
              if (local_50 != (undefined4 *)0x0) {
                *local_50 = 1;
              }
              goto LAB_000d7404;
            }
            if ((uint)(local_64 - (local_44 - (int)local_68 >> 2)) < 2) {
              FUN_000d6c00(&local_68,1,0);
            }
            iVar16 = local_44;
            pvVar5 = operator_new(0x200);
            *(void **)(iVar16 + 4) = pvVar5;
            if (local_50 != (undefined4 *)0x0) {
              *local_50 = 1;
            }
LAB_000d744a:
            local_50 = *(undefined4 **)(local_44 + 4);
            local_44 = local_44 + 4;
            puVar20 = local_50 + 0x80;
            pcVar12 = pcVar11;
            local_4c = local_50;
            local_48 = puVar20;
          } while (param_3 + param_4 != pcVar11);
        }
LAB_000d7462:
        piVar1 = DAT_004a4f60;
        if (DAT_004a4f60 == (int *)(DAT_004a4f68 + -0x48)) {
          FUN_000d69c0(&DAT_004a4f48,&local_88);
        }
        else {
          if (DAT_004a4f60 != (int *)0x0) {
            piVar21 = DAT_004a4f60 + 2;
            uVar9 = ((int)local_50 - (int)local_4c >> 2) +
                    ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                    ((int)local_58 - (int)local_60 >> 2);
            *DAT_004a4f60 = local_88;
            uVar15 = uVar9 >> 7;
            piVar1[1] = local_84;
            *piVar21 = local_80;
            piVar1[3] = local_7c;
            uVar4 = uVar15 + 3;
            if (uVar4 < 8) {
              uVar4 = 8;
            }
            iVar16 = uVar15 + 1;
            piVar1[9] = uVar4;
            piVar1[5] = (int)local_74;
            piVar1[4] = (int)local_78;
            piVar1[6] = (int)local_70;
            piVar1[7] = (int)local_6c;
            piVar1[8] = 0;
            piVar1[10] = 0;
            piVar1[0xb] = 0;
            piVar1[0xc] = 0;
            piVar1[0xd] = 0;
            piVar1[0xe] = 0;
            piVar1[0xf] = 0;
            piVar1[0x10] = 0;
            piVar1[0x11] = 0;
            pvVar5 = operator_new(uVar4 << 2);
            piVar1[8] = (int)pvVar5;
            uVar4 = (uint)(piVar1[9] - iVar16) >> 1;
            puVar20 = (undefined4 *)((int)pvVar5 + uVar4 * 4);
            puVar17 = puVar20 + iVar16;
            if (puVar20 < puVar17) {
              puVar8 = puVar20;
              do {
                pvVar6 = operator_new(0x200);
                puVar14 = puVar8 + 1;
                *puVar8 = pvVar6;
                puVar8 = puVar14;
              } while (puVar14 < puVar17);
            }
            puVar14 = *(undefined4 **)((int)pvVar5 + uVar4 * 4);
            piVar1[0xd] = (int)puVar20;
            puVar13 = puVar14 + 0x80;
            piVar1[0xb] = (int)puVar14;
            piVar1[0xc] = (int)puVar13;
            piVar1[0x11] = (int)(puVar17 + -1);
            iVar16 = puVar17[-1];
            piVar1[0xf] = iVar16;
            piVar1[10] = (int)puVar14;
            piVar1[0x10] = iVar16 + 0x200;
            piVar1[0xe] = iVar16 + (uVar9 & 0x7f) * 4;
            iVar16 = ((int)local_50 - (int)local_4c >> 2) +
                     ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                     ((int)local_58 - (int)local_60 >> 2);
            puVar18 = local_58;
            puVar8 = local_60;
            puVar17 = local_54;
            if (0 < iVar16) {
              do {
                puVar7 = puVar8 + 1;
                puVar10 = puVar14 + 1;
                *puVar14 = *puVar8;
                puVar8 = puVar7;
                if (puVar18 == puVar7) {
                  puVar8 = (undefined4 *)puVar17[1];
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar8 + 0x80;
                }
                puVar14 = puVar10;
                if (puVar10 == puVar13) {
                  puVar14 = (undefined4 *)puVar20[1];
                  puVar20 = puVar20 + 1;
                  puVar13 = puVar14 + 0x80;
                }
                iVar16 = iVar16 + -1;
              } while (iVar16 != 0);
            }
          }
          DAT_004a4f60 = DAT_004a4f60 + 0x12;
        }
        FUN_0024f8a8(auStack_e8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                     ,0x17f);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_e8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,"region_graph_set_rects_multiple(rect id=",0x28);
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_88);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",dirs=",6);
        poVar3 = (ostream *)
                 std::ostream::operator<<
                           (poVar3,((int)local_50 - (int)local_4c >> 2) +
                                   ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                                   ((int)local_58 - (int)local_60 >> 2));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
        param_2 = param_2 + 0x10;
        local_12c = local_12c + 1;
        FUN_0024ff84(auStack_e8);
      } while (param_1 != local_12c);
    }
    if ((DAT_004a4f58 - DAT_004a4f50 >> 3) * 0x38e38e39 +
        ((int)DAT_004a4f60 - DAT_004a4f64 >> 3) * 0x38e38e39 +
        ((DAT_004a4f6c - DAT_004a4f5c >> 2) + -1) * 7 != 0) {
      DAT_004a4f45 = 1;
    }
    FUN_0024f8a8(auStack_e0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                 ,0x186);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_e0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"region_graph_set_rects_multiple(defined_rects size=",0x33);
    poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
    uVar19 = 0;
    FUN_0024ff84(auStack_e0);
  }
  if (local_68 != (void *)0x0) {
    puVar20 = (undefined4 *)(local_44 + 4);
    if (local_54 < puVar20) {
      puVar18 = (undefined4 *)(local_44 + -0x18);
      puVar14 = local_54 + 1;
      puVar17 = local_54;
      puVar8 = local_54;
      if (puVar20 < &DAT_0000001c || puVar18 <= puVar14) goto LAB_000d774e;
      do {
        puVar14 = puVar8 + 8;
        HintPreloadData(puVar8 + 0xe);
        operator_delete((void *)*puVar8);
        operator_delete((void *)puVar8[1]);
        operator_delete((void *)puVar8[2]);
        operator_delete((void *)puVar8[3]);
        operator_delete((void *)puVar8[4]);
        operator_delete((void *)puVar8[5]);
        operator_delete((void *)puVar8[6]);
        operator_delete((void *)puVar8[7]);
        puVar17 = puVar8 + 9;
        puVar8 = puVar14;
      } while (puVar17 < puVar18);
      operator_delete((void *)*puVar14);
      while (puVar17 < puVar20) {
        puVar14 = puVar17 + 1;
LAB_000d774e:
        operator_delete((void *)*puVar17);
        puVar17 = puVar14;
      }
    }
    operator_delete(local_68);
  }
  return uVar19;
}

