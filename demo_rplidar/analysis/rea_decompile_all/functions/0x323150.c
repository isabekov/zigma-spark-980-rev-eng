// rea decompile_all
// name: FUN_00323150
// address: 0x323150
// body: available
// range: 0x323150-0x3237a9 inclusive
// range: 0x3237b8-0x324159 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00323150(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 byte *param_7,int param_8,int param_9,int param_10,uint param_11,uint param_12,
                 uint param_13,double *param_14,uint param_15,int *param_16)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  short *psVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  undefined2 *puVar20;
  char cVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  byte *pbVar31;
  undefined2 *puVar32;
  int iVar33;
  char *pcVar34;
  int iVar35;
  byte *pbVar36;
  int iVar37;
  undefined2 *puVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint in_fpscr;
  undefined4 uVar42;
  double dVar43;
  undefined8 uVar44;
  undefined4 uVar45;
  double dVar46;
  undefined8 uVar47;
  undefined4 uVar48;
  double dVar49;
  undefined8 uVar50;
  int local_114;
  short *local_ec;
  short local_e8;
  short *local_d8;
  int local_d4;
  short local_d0;
  short local_cc;
  uint local_c4;
  uint local_b8;
  short *local_b4;
  uint local_b0;
  uint local_9c;
  int local_98;
  uint local_94;
  byte local_80;
  byte bStack_7f;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 local_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50 [6];
  int local_38;
  int local_34;
  int local_30;
  
  param_3 = param_3 + param_4 + 1;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  iVar33 = param_4 * param_6 + param_3;
  local_c4 = param_5;
  local_9c = param_6;
  uVar23 = local_9c;
  if ((param_15 & 0xff00) == 0) {
    cVar21 = '\x01';
  }
  else {
    cVar21 = (char)(param_15 >> 8);
  }
  if (*(char *)(iVar33 + param_5) != '\0') {
    return;
  }
  iVar17 = param_5 * 3;
  iVar22 = param_2 * param_6 + param_1;
  local_b4 = (short *)*param_16;
  puVar38 = (undefined2 *)(iVar22 + iVar17);
  local_d8 = (short *)param_16[1];
  *(char *)(iVar33 + param_5) = cVar21;
  bVar4 = *(byte *)(puVar38 + 1);
  cVar3 = *(char *)(iVar33 + param_5 + 1);
  local_80 = (byte)*puVar38;
  bStack_7f = (byte)((ushort)*puVar38 >> 8);
  if ((param_15 & 0x10000) == 0) {
    if (cVar3 == '\0') {
      iVar35 = iVar17 + 3 + iVar22;
      if (param_11 <
          ((uint)*(byte *)(iVar22 + iVar17 + 3) - (uint)*(byte *)(iVar22 + iVar17)) + param_8) {
        local_b8 = param_5;
      }
      else {
        iVar37 = iVar17 - iVar35;
        pcVar12 = (char *)(param_5 + 1 + iVar33);
        local_b8 = param_5;
        puVar32 = puVar38;
        puVar20 = puVar38;
        while ((((uint)*(byte *)(iVar35 + 1) - (uint)*(byte *)((int)puVar20 + 1)) + param_9 <=
                param_12 &&
               (((uint)*(byte *)(iVar35 + 2) - (uint)*(byte *)(puVar20 + 1)) + param_10 <= param_13)
               )) {
          *pcVar12 = cVar21;
          pcVar12 = pcVar12 + 1;
          local_b8 = local_b8 + 1;
          iVar35 = iVar35 + iVar37 + 6 + iVar22;
          puVar20 = (undefined2 *)((int)puVar20 + iVar22 + (iVar17 - (int)puVar38) + 3);
          if ((*pcVar12 != '\0') ||
             (pbVar31 = (byte *)(puVar32 + 3), pbVar36 = (byte *)((int)puVar32 + 3),
             puVar32 = (undefined2 *)((int)puVar32 + 3),
             param_11 < ((uint)*pbVar31 - (uint)*pbVar36) + param_8)) break;
        }
      }
    }
    else {
      local_b8 = param_5;
    }
    pcVar12 = (char *)(iVar33 + (param_5 - 1));
    if ((*(char *)(iVar33 + (param_5 - 1)) == '\0') &&
       (iVar33 = iVar17 + -3 + iVar22,
       ((uint)*(byte *)(iVar22 + iVar17 + -3) - (uint)*(byte *)(iVar22 + iVar17)) + param_8 <=
       param_11)) {
      iVar35 = iVar17 - iVar33;
      iVar17 = iVar17 - (int)puVar38;
      puVar32 = puVar38;
      while ((((uint)*(byte *)(iVar33 + 1) - (uint)*(byte *)((int)puVar38 + 1)) + param_9 <=
              param_12 &&
             (((uint)*(byte *)(iVar33 + 2) - (uint)*(byte *)(puVar38 + 1)) + param_10 <= param_13)))
      {
        *pcVar12 = cVar21;
        pcVar12 = pcVar12 + -1;
        iVar33 = iVar33 + iVar35 + -6 + iVar22;
        puVar38 = (undefined2 *)((int)puVar38 + iVar22 + iVar17 + -3);
        param_5 = param_5 - 1;
        if ((*pcVar12 != '\0') ||
           (pbVar31 = (byte *)(puVar32 + -3), pbVar36 = (byte *)((int)puVar32 + -3),
           puVar32 = (undefined2 *)((int)puVar32 + -3),
           param_11 < ((uint)*pbVar31 - (uint)*pbVar36) + param_8)) break;
      }
      local_c4 = param_5;
    }
    goto LAB_00323204;
  }
  if (cVar3 == '\0') {
    iVar35 = iVar17 + 3 + iVar22;
    if (param_11 < ((uint)*(byte *)(iVar22 + iVar17 + 3) - (uint)local_80) + param_8)
    goto LAB_003231f4;
    iVar37 = iVar17 - iVar35;
    pcVar12 = (char *)(param_5 + 1 + iVar33);
    puVar32 = puVar38;
    local_b8 = param_5;
    while ((((uint)*(byte *)(iVar35 + 1) - (uint)bStack_7f) + param_9 <= param_12 &&
           (((uint)*(byte *)(iVar35 + 2) - (uint)bVar4) + param_10 <= param_13))) {
      *pcVar12 = cVar21;
      pcVar12 = pcVar12 + 1;
      iVar35 = iVar35 + iVar37 + 6 + iVar22;
      local_b8 = local_b8 + 1;
      if ((*pcVar12 != '\0') ||
         (pbVar31 = (byte *)(puVar32 + 3), puVar32 = (undefined2 *)((int)puVar32 + 3),
         param_11 < ((uint)*pbVar31 - (uint)local_80) + param_8)) break;
    }
  }
  else {
LAB_003231f4:
    local_b8 = param_5;
  }
  pcVar12 = (char *)((param_5 - 1) + iVar33);
  if (*(char *)(iVar33 + (param_5 - 1)) == '\0') {
    iVar33 = iVar17 + -3 + iVar22;
    if (((uint)*(byte *)(iVar22 + iVar17 + -3) - (uint)local_80) + param_8 <= param_11) {
      iVar17 = iVar17 - iVar33;
      while ((((uint)*(byte *)(iVar33 + 1) - (uint)bStack_7f) + param_9 <= param_12 &&
             (((uint)*(byte *)(iVar33 + 2) - (uint)bVar4) + param_10 <= param_13))) {
        *pcVar12 = cVar21;
        pcVar12 = pcVar12 + -1;
        iVar33 = iVar33 + iVar17 + -6 + iVar22;
        param_5 = param_5 - 1;
        if ((*pcVar12 != '\0') ||
           (pbVar31 = (byte *)(puVar38 + -3), puVar38 = (undefined2 *)((int)puVar38 + -3),
           param_11 < ((uint)*pbVar31 - (uint)local_80) + param_8)) break;
      }
      local_c4 = param_5;
    }
  }
LAB_00323204:
  local_9c._0_2_ = (short)param_6;
  local_ec = local_b4 + 6;
  *local_b4 = (short)local_9c;
  local_b4[2] = (short)local_b8;
  local_b4[4] = (short)local_b8;
  local_b4[3] = (short)local_b8 + 1;
  local_b4[1] = (short)local_c4;
  local_b4[5] = 1;
  if (local_d8 == local_ec) {
    local_b4 = (short *)*param_16;
    local_d8 = (short *)param_16[1];
    iVar33 = (int)local_d8 - (int)local_b4 >> 2;
    if ((uint)(iVar33 * -0x55555555) < (uint)(iVar33 * 0x55555556)) {
      FUN_0032107c(param_16,iVar33 * -0x55555555);
      local_b4 = (short *)*param_16;
      local_d8 = (short *)param_16[1];
    }
    else if ((uint)(iVar33 * 0x55555556) < (uint)(iVar33 * -0x55555555)) {
      local_d8 = local_b4 + iVar33 * 4;
      param_16[1] = (int)local_d8;
    }
    local_ec = local_b4 + 6;
  }
  local_9c = uVar23;
  if (local_b4 == local_ec) {
    local_94 = param_6;
    local_98 = 0;
  }
  else {
    uVar23 = (uint)((param_15 & 0xff) == 8);
    local_94 = param_6;
    local_98 = 0;
LAB_0032327c:
    do {
      uVar6 = local_ec[-5];
      local_b0 = (uint)uVar6;
      uVar7 = local_ec[-4];
      uVar24 = (uint)uVar7;
      local_50[4] = local_b0 - uVar23;
      local_34 = (ushort)local_ec[-2] + 1;
      local_38 = (int)local_ec[-1];
      local_50[5] = (ushort)local_ec[-3] - 1;
      local_30 = uVar23 + uVar24;
      uVar25 = uVar24 - local_b0;
      uVar8 = local_ec[-6];
      uVar26 = (uint)uVar8;
      local_50[1] = local_50[4];
      local_50[0] = -local_38;
      local_50[3] = local_38;
      local_50[2] = local_30;
      if (param_14 != (double *)0x0) {
        if ((int)local_b8 < (int)uVar24) {
          local_b8 = uVar24;
        }
        if ((int)local_b0 <= (int)local_c4) {
          local_c4 = local_b0;
        }
        if ((int)local_9c < (int)uVar26) {
          local_9c = uVar26;
        }
        if ((int)uVar26 <= (int)local_94) {
          local_94 = uVar26;
        }
        local_98 = local_98 + uVar25 + 1;
      }
      iVar33 = uVar26 * param_2 + param_1;
      local_d4 = 0;
      local_ec = local_ec + -6;
      do {
        iVar37 = *(int *)((int)local_50 + local_d4 + 4);
        iVar17 = *(int *)((int)local_50 + local_d4 + 8);
        iVar22 = uVar26 + *(int *)((int)local_50 + local_d4);
        iVar35 = iVar22 * param_2 + param_1;
        iVar22 = iVar22 * param_4 + param_3;
        sVar9 = (short)*(int *)((int)local_50 + local_d4);
        if ((param_15 & 0x10000) == 0) {
          if ((param_15 & 0xff) == 8) {
            if (iVar37 <= iVar17) {
              local_e8 = uVar8 + sVar9;
              do {
                iVar27 = iVar37;
                if (*(char *)(iVar22 + iVar37) == '\0') {
                  iVar19 = iVar37 * 3;
                  pbVar31 = (byte *)(iVar35 + iVar19);
                  uVar13 = (uint)*(byte *)(iVar35 + iVar19);
                  uVar39 = iVar37 - local_b0;
                  uVar14 = (uint)pbVar31[1];
                  uVar40 = (uint)pbVar31[2];
                  if (((((uVar25 < uVar39 - 1) ||
                        (iVar10 = iVar19 + -3 + iVar33,
                        param_11 < (uVar13 - *(byte *)(iVar33 + iVar19 + -3)) + param_8)) ||
                       (param_12 < (uVar14 - *(byte *)(iVar10 + 1)) + param_9)) ||
                      (param_13 < (uVar40 - *(byte *)(iVar10 + 2)) + param_10)) &&
                     (((uVar25 < uVar39 ||
                       (param_11 < (uVar13 - *(byte *)(iVar33 + iVar19)) + param_8)) ||
                      ((param_12 < (uVar14 - *(byte *)(iVar33 + iVar19 + 1)) + param_9 ||
                       (param_13 < (uVar40 - *(byte *)(iVar33 + iVar19 + 2)) + param_10)))))) {
                    if (uVar39 + 1 <= uVar25) {
                      iVar10 = iVar19 + 3 + iVar33;
                      if ((uVar13 - *(byte *)(iVar33 + iVar19 + 3)) + param_8 <= param_11) {
                        if ((uVar14 - *(byte *)(iVar10 + 1)) + param_9 <= param_12) {
                          if ((uVar40 - *(byte *)(iVar10 + 2)) + param_10 <= param_13)
                          goto LAB_00323cd0;
                        }
                      }
                    }
                  }
                  else {
LAB_00323cd0:
                    iVar10 = iVar37 + -1;
                    *(char *)(iVar22 + iVar37) = cVar21;
                    pcVar12 = (char *)(iVar22 + iVar10);
                    if ((*(char *)(iVar22 + iVar10) == '\0') &&
                       (iVar27 = iVar19 + -3 + iVar35,
                       ((uint)*(byte *)(iVar35 + iVar19 + -3) - (uint)*(byte *)(iVar35 + iVar19)) +
                       param_8 <= param_11)) {
                      iVar29 = iVar19 - iVar27;
                      pcVar34 = pcVar12 + 1;
                      pbVar36 = pbVar31;
                      pbVar16 = pbVar31;
                      while ((((uint)*(byte *)(iVar27 + 1) - (uint)pbVar16[1]) + param_9 <= param_12
                             && (((uint)*(byte *)(iVar27 + 2) - (uint)pbVar16[2]) + param_10 <=
                                 param_13))) {
                        iVar10 = iVar10 + -1;
                        pcVar34 = pcVar34 + -1;
                        *pcVar34 = cVar21;
                        pcVar12 = pcVar12 + -1;
                        iVar27 = iVar27 + iVar29 + -6 + iVar35;
                        pbVar16 = pbVar16 + iVar35 + (iVar19 - (int)pbVar31) + -3;
                        if ((*pcVar12 != '\0') ||
                           (pbVar1 = pbVar36 + -6, pbVar2 = pbVar36 + -3, pbVar36 = pbVar36 + -3,
                           param_11 < ((uint)*pbVar1 - (uint)*pbVar2) + param_8)) break;
                      }
                    }
                    iVar27 = iVar37 + 1;
                    if (*(char *)(iVar22 + iVar27) == '\0') {
                      pcVar12 = (char *)(iVar22 + iVar27 + -1);
                      pcVar34 = (char *)(iVar37 + 1 + iVar22);
                      pbVar36 = (byte *)(iVar19 + iVar33);
                      uVar39 = iVar37 + (2 - local_b0);
                      do {
                        uVar13 = (uint)pbVar31[3];
                        uVar14 = (uint)pbVar31[4];
                        uVar40 = (uint)pbVar31[5];
                        if ((((((param_11 < (uVar13 - *pbVar31) + param_8) ||
                               (param_12 < (uVar14 - pbVar31[1]) + param_9)) ||
                              (param_13 < (uVar40 - pbVar31[2]) + param_10)) &&
                             (((uVar25 < uVar39 - 2 || (param_11 < (uVar13 - *pbVar36) + param_8))
                              || ((param_12 < (uVar14 - pbVar36[1]) + param_9 ||
                                  (param_13 < (uVar40 - pbVar36[2]) + param_10)))))) &&
                            (((uVar25 < uVar39 - 1 || (param_11 < (uVar13 - pbVar36[3]) + param_8))
                             || ((param_12 < (uVar14 - pbVar36[4]) + param_9 ||
                                 (param_13 < (uVar40 - pbVar36[5]) + param_10)))))) &&
                           ((((uVar25 < uVar39 || (param_11 < (uVar13 - pbVar36[6]) + param_8)) ||
                             (param_12 < (uVar14 - pbVar36[7]) + param_9)) ||
                            (param_13 < (uVar40 - pbVar36[8]) + param_10)))) break;
                        iVar27 = iVar27 + 1;
                        pbVar31 = pbVar31 + 3;
                        pbVar36 = pbVar36 + 3;
                        uVar39 = uVar39 + 1;
                        pcVar12 = pcVar12 + 1;
                        *pcVar12 = cVar21;
                        pcVar34 = pcVar34 + 1;
                      } while (*pcVar34 == '\0');
                    }
                    local_ec[1] = (short)iVar10 + 1;
                    local_ec[2] = (short)iVar27 + -1;
                    *local_ec = local_e8;
                    local_ec[5] = -sVar9;
                    psVar18 = local_ec + 6;
                    local_ec[4] = uVar7;
                    local_ec[3] = uVar6;
                    local_ec = psVar18;
                    if (psVar18 == local_d8) {
                      psVar11 = (short *)*param_16;
                      psVar18 = (short *)param_16[1];
                      iVar37 = (int)psVar18 - (int)psVar11 >> 2;
                      piVar28 = (int *)(iVar37 * -0x55555555);
                      piVar15 = (int *)(iVar37 * 0x55555556);
                      if (piVar28 < piVar15) {
                        FUN_0032107c(param_16,piVar28);
                        psVar11 = (short *)*param_16;
                        psVar18 = (short *)param_16[1];
                      }
                      else {
                        piVar30 = piVar28;
                        if (piVar15 < piVar28) {
                          psVar18 = psVar11 + iVar37 * 4;
                          piVar30 = param_16;
                        }
                        if (piVar15 < piVar28) {
                          piVar30[1] = (int)psVar18;
                        }
                      }
                      local_ec = (short *)((int)psVar11 + ((int)local_d8 - (int)local_b4));
                      local_d8 = psVar18;
                      local_b4 = psVar11;
                    }
                  }
                }
                iVar37 = iVar27 + 1;
              } while (iVar37 <= iVar17);
            }
          }
          else if (iVar37 <= iVar17) {
            local_d0 = uVar8 + sVar9;
            do {
              iVar27 = iVar37;
              if (*(char *)(iVar22 + iVar37) == '\0') {
                iVar19 = iVar37 * 3;
                pbVar31 = (byte *)(iVar35 + iVar19);
                iVar10 = iVar33 + iVar19;
                if (((uint)*(byte *)(iVar35 + iVar19) - (uint)*(byte *)(iVar33 + iVar19)) + param_8
                    <= param_11) {
                  if (((uint)pbVar31[1] - (uint)*(byte *)(iVar10 + 1)) + param_9 <= param_12) {
                    if (((uint)pbVar31[2] - (uint)*(byte *)(iVar10 + 2)) + param_10 <= param_13) {
                      iVar29 = iVar37 + -1;
                      pcVar12 = (char *)(iVar22 + iVar29);
                      *(char *)(iVar22 + iVar37) = cVar21;
                      if ((*(char *)(iVar22 + iVar29) == '\0') &&
                         (iVar27 = iVar19 + -3 + iVar35,
                         ((uint)*(byte *)(iVar35 + iVar19 + -3) - (uint)*(byte *)(iVar35 + iVar19))
                         + param_8 <= param_11)) {
                        iVar41 = iVar19 - iVar27;
                        pcVar34 = pcVar12 + 1;
                        pbVar36 = pbVar31;
                        pbVar16 = pbVar31;
                        while ((((uint)*(byte *)(iVar27 + 1) - (uint)pbVar16[1]) + param_9 <=
                                param_12 &&
                               (((uint)*(byte *)(iVar27 + 2) - (uint)pbVar16[2]) + param_10 <=
                                param_13))) {
                          iVar29 = iVar29 + -1;
                          pcVar34 = pcVar34 + -1;
                          *pcVar34 = cVar21;
                          pcVar12 = pcVar12 + -1;
                          iVar27 = iVar27 + iVar41 + -6 + iVar35;
                          pbVar16 = pbVar16 + iVar35 + (iVar19 - (int)pbVar31) + -3;
                          if ((*pcVar12 != '\0') ||
                             (pbVar1 = pbVar36 + -6, pbVar2 = pbVar36 + -3, pbVar36 = pbVar36 + -3,
                             param_11 < ((uint)*pbVar1 - (uint)*pbVar2) + param_8)) break;
                        }
                      }
                      iVar27 = iVar37 + 1;
                      if (*(char *)(iVar22 + iVar27) == '\0') {
                        pcVar12 = (char *)(iVar22 + iVar27 + -1);
                        pcVar34 = (char *)(iVar37 + 1 + iVar22);
                        do {
                          if ((((param_11 < ((uint)pbVar31[3] - (uint)*pbVar31) + param_8) ||
                               (param_12 < ((uint)pbVar31[4] - (uint)pbVar31[1]) + param_9)) ||
                              (param_13 < ((uint)pbVar31[5] - (uint)pbVar31[2]) + param_10)) &&
                             (((param_11 <
                                ((uint)pbVar31[3] - (uint)*(byte *)(iVar10 + 3)) + param_8 ||
                               (param_12 <
                                ((uint)pbVar31[4] - (uint)*(byte *)(iVar10 + 4)) + param_9)) ||
                              ((int)uVar24 < iVar27 ||
                               param_13 <
                               ((uint)pbVar31[5] - (uint)*(byte *)(iVar10 + 5)) + param_10))))
                          break;
                          iVar27 = iVar27 + 1;
                          pbVar31 = pbVar31 + 3;
                          iVar10 = iVar10 + 3;
                          pcVar12 = pcVar12 + 1;
                          *pcVar12 = cVar21;
                          pcVar34 = pcVar34 + 1;
                        } while (*pcVar34 == '\0');
                      }
                      local_ec[1] = (short)iVar29 + 1;
                      local_ec[2] = (short)iVar27 + -1;
                      *local_ec = local_d0;
                      local_ec[5] = -sVar9;
                      psVar18 = local_ec + 6;
                      local_ec[4] = uVar7;
                      local_ec[3] = uVar6;
                      local_ec = psVar18;
                      if (psVar18 == local_d8) {
                        psVar11 = (short *)*param_16;
                        psVar18 = (short *)param_16[1];
                        iVar37 = (int)psVar18 - (int)psVar11 >> 2;
                        piVar28 = (int *)(iVar37 * -0x55555555);
                        piVar15 = (int *)(iVar37 * 0x55555556);
                        if (piVar28 < piVar15) {
                          FUN_0032107c(param_16,piVar28);
                          psVar11 = (short *)*param_16;
                          psVar18 = (short *)param_16[1];
                        }
                        else {
                          piVar30 = piVar28;
                          if (piVar15 < piVar28) {
                            psVar18 = psVar11 + iVar37 * 4;
                            piVar30 = param_16;
                          }
                          if (piVar15 < piVar28) {
                            piVar30[1] = (int)psVar18;
                          }
                        }
                        local_ec = (short *)((int)psVar11 + ((int)local_d8 - (int)local_b4));
                        local_d8 = psVar18;
                        local_b4 = psVar11;
                      }
                    }
                  }
                }
              }
              iVar37 = iVar27 + 1;
            } while (iVar37 <= iVar17);
          }
        }
        else if (iVar37 <= iVar17) {
          local_cc = uVar8 + sVar9;
          do {
            iVar27 = iVar37;
            if (*(char *)(iVar22 + iVar37) == '\0') {
              iVar19 = iVar37 * 3;
              uVar39 = (uint)local_80;
              local_114 = iVar35 + iVar19;
              if ((*(byte *)(iVar35 + iVar19) - uVar39) + param_8 <= param_11) {
                uVar13 = (uint)bStack_7f;
                if ((*(byte *)(local_114 + 1) - uVar13) + param_9 <= param_12) {
                  uVar14 = (uint)bVar4;
                  if ((*(byte *)(local_114 + 2) - uVar14) + param_10 <= param_13) {
                    iVar10 = iVar37 + -1;
                    *(char *)(iVar22 + iVar37) = cVar21;
                    pcVar12 = (char *)(iVar22 + iVar10);
                    if ((*(char *)(iVar22 + iVar10) == '\0') &&
                       (iVar27 = iVar19 + -3 + iVar35,
                       (*(byte *)(iVar35 + iVar19 + -3) - uVar39) + param_8 <= param_11)) {
                      iVar41 = iVar19 - iVar27;
                      pcVar34 = pcVar12 + 1;
                      iVar29 = local_114;
                      while (((*(byte *)(iVar27 + 1) - uVar13) + param_9 <= param_12 &&
                             ((*(byte *)(iVar27 + 2) - uVar14) + param_10 <= param_13))) {
                        pcVar34 = pcVar34 + -1;
                        *pcVar34 = cVar21;
                        pcVar12 = pcVar12 + -1;
                        iVar27 = iVar27 + iVar41 + -6 + iVar35;
                        iVar10 = iVar10 + -1;
                        if ((*pcVar12 != '\0') ||
                           (pbVar31 = (byte *)(iVar29 + -6), iVar29 = iVar29 + -3,
                           param_11 < (*pbVar31 - uVar39) + param_8)) break;
                      }
                    }
                    iVar27 = iVar37 + 1;
                    if ((*(char *)(iVar22 + iVar27) == '\0') &&
                       (iVar29 = iVar19 + 3 + iVar35,
                       (*(byte *)(iVar35 + iVar19 + 3) - uVar39) + param_8 <= param_11)) {
                      iVar19 = iVar19 - iVar29;
                      pcVar12 = (char *)(iVar22 + iVar27 + -1);
                      pcVar34 = (char *)(iVar37 + 1 + iVar22);
                      while (((*(byte *)(iVar29 + 1) - uVar13) + param_9 <= param_12 &&
                             ((*(byte *)(iVar29 + 2) - uVar14) + param_10 <= param_13))) {
                        pcVar12 = pcVar12 + 1;
                        *pcVar12 = cVar21;
                        pcVar34 = pcVar34 + 1;
                        iVar29 = iVar29 + iVar19 + 6 + iVar35;
                        iVar27 = iVar27 + 1;
                        if ((*pcVar34 != '\0') ||
                           (pbVar31 = (byte *)(local_114 + 6), local_114 = local_114 + 3,
                           param_11 < (*pbVar31 - uVar39) + param_8)) break;
                      }
                    }
                    local_ec[1] = (short)iVar10 + 1;
                    *local_ec = local_cc;
                    local_ec[3] = uVar6;
                    local_ec[2] = (short)iVar27 + -1;
                    local_ec[5] = -sVar9;
                    psVar18 = local_ec + 6;
                    local_ec[4] = uVar7;
                    local_ec = psVar18;
                    if (psVar18 == local_d8) {
                      psVar11 = (short *)*param_16;
                      psVar18 = (short *)param_16[1];
                      iVar37 = (int)psVar18 - (int)psVar11 >> 2;
                      piVar28 = (int *)(iVar37 * -0x55555555);
                      piVar15 = (int *)(iVar37 * 0x55555556);
                      if (piVar28 < piVar15) {
                        FUN_0032107c(param_16,piVar28);
                        psVar11 = (short *)*param_16;
                        psVar18 = (short *)param_16[1];
                      }
                      else {
                        piVar30 = piVar28;
                        if (piVar15 < piVar28) {
                          psVar18 = psVar11 + iVar37 * 4;
                          piVar30 = param_16;
                        }
                        if (piVar15 < piVar28) {
                          piVar30[1] = (int)psVar18;
                        }
                      }
                      local_ec = (short *)((int)psVar11 + ((int)local_d8 - (int)local_b4));
                      local_d8 = psVar18;
                      local_b4 = psVar11;
                    }
                  }
                }
              }
            }
            iVar37 = iVar27 + 1;
          } while (iVar37 <= iVar17);
        }
        local_d4 = local_d4 + 0xc;
      } while (local_d4 != 0x24);
      if ((param_15 & 0x20000) == 0) {
        if (local_b0 <= uVar24) {
          if ((int)(local_b0 + 1) < (int)(uVar24 - 8)) {
            iVar17 = local_b0 * 3 + 0x57 + iVar33;
            do {
              bVar5 = param_7[2];
              HintPreloadData(iVar17);
              *(undefined2 *)(iVar17 + -0x57) = *(undefined2 *)param_7;
              iVar22 = local_b0 + 0xb;
              *(byte *)(iVar17 + -0x55) = bVar5;
              local_b0 = local_b0 + 10;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x54) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x52) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x51) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x4f) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x4e) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x4c) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x4b) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x49) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x48) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x46) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x45) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x43) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x42) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x40) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x3f) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x3d) = bVar5;
              bVar5 = param_7[2];
              *(undefined2 *)(iVar17 + -0x3c) = *(undefined2 *)param_7;
              *(byte *)(iVar17 + -0x3a) = bVar5;
              iVar17 = iVar17 + 0x1e;
            } while (iVar22 < (int)(uVar24 - 8));
          }
          puVar38 = (undefined2 *)(iVar33 + local_b0 * 3);
          do {
            local_b0 = local_b0 + 1;
            bVar5 = param_7[2];
            *puVar38 = *(undefined2 *)param_7;
            *(byte *)(puVar38 + 1) = bVar5;
            puVar38 = (undefined2 *)((int)puVar38 + 3);
          } while ((int)local_b0 <= (int)uVar24);
        }
LAB_003234e8:
        if (local_b4 == local_ec) break;
        goto LAB_0032327c;
      }
      if ((param_14 == (double *)0x0) || (uVar24 < local_b0)) goto LAB_003234e8;
      if ((int)(local_b0 + 1) < (int)(uVar24 - 8)) {
        iVar17 = local_b0 * 3 + 0x39 + iVar33;
        do {
          iVar22 = local_b0 + 0xb;
          local_7c = local_7c + (uint)*(byte *)(iVar17 + -0x39) + (uint)*(byte *)(iVar17 + -0x36) +
                     (uint)*(byte *)(iVar17 + -0x33) + (uint)*(byte *)(iVar17 + -0x30) +
                     (uint)*(byte *)(iVar17 + -0x2d) + (uint)*(byte *)(iVar17 + -0x2a) +
                     (uint)*(byte *)(iVar17 + -0x27) + (uint)*(byte *)(iVar17 + -0x24) +
                     (uint)*(byte *)(iVar17 + -0x21) + (uint)*(byte *)(iVar17 + -0x1e);
          HintPreloadData(iVar17);
          HintPreloadData(iVar17 + 1);
          local_78 = (uint)*(byte *)(iVar17 + -0x38) + local_78 + (uint)*(byte *)(iVar17 + -0x35) +
                     (uint)*(byte *)(iVar17 + -0x32) + (uint)*(byte *)(iVar17 + -0x2f) +
                     (uint)*(byte *)(iVar17 + -0x2c) + (uint)*(byte *)(iVar17 + -0x29) +
                     (uint)*(byte *)(iVar17 + -0x26) + (uint)*(byte *)(iVar17 + -0x23) +
                     (uint)*(byte *)(iVar17 + -0x20) + (uint)*(byte *)(iVar17 + -0x1d);
          local_74 = (uint)*(byte *)(iVar17 + -0x1f) +
                     (uint)*(byte *)(iVar17 + -0x37) + local_74 + (uint)*(byte *)(iVar17 + -0x34) +
                     (uint)*(byte *)(iVar17 + -0x31) + (uint)*(byte *)(iVar17 + -0x2e) +
                     (uint)*(byte *)(iVar17 + -0x2b) + (uint)*(byte *)(iVar17 + -0x28) +
                     (uint)*(byte *)(iVar17 + -0x25) + (uint)*(byte *)(iVar17 + -0x22) +
                     (uint)*(byte *)(iVar17 + -0x1c);
          iVar17 = iVar17 + 0x1e;
          local_b0 = local_b0 + 10;
        } while (iVar22 < (int)(uVar24 - 8));
      }
      pbVar31 = (byte *)(iVar33 + local_b0 * 3);
      do {
        bVar5 = *pbVar31;
        local_b0 = local_b0 + 1;
        pbVar36 = pbVar31 + 1;
        pbVar16 = pbVar31 + 2;
        pbVar31 = pbVar31 + 3;
        local_7c = local_7c + (uint)bVar5;
        local_78 = local_78 + (uint)*pbVar36;
        local_74 = local_74 + (uint)*pbVar16;
      } while ((int)local_b0 <= (int)uVar24);
    } while (local_b4 != local_ec);
  }
  if (param_14 != (double *)0x0) {
    dVar49 = (double)VectorSignedToFloat(local_98,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)((int)param_14 + 0x34) = (local_9c - local_94) + 1;
    *(uint *)(param_14 + 6) = (local_b8 - local_c4) + 1;
    *(uint *)(param_14 + 5) = local_c4;
    *(uint *)((int)param_14 + 0x2c) = local_94;
    *param_14 = dVar49;
    if ((param_15 & 0x20000) == 0) {
      memset(local_50,0,0x20);
      uVar44 = VectorUnsignedToFloat((uint)*param_7,(byte)(in_fpscr >> 0x16) & 3);
      uVar47 = VectorUnsignedToFloat((uint)param_7[1],(byte)(in_fpscr >> 0x16) & 3);
      local_50[1] = (int)((ulonglong)uVar44 >> 0x20);
      local_50[3] = (int)((ulonglong)uVar47 >> 0x20);
      uVar50 = VectorUnsignedToFloat((uint)param_7[2],(byte)(in_fpscr >> 0x16) & 3);
      local_50[5] = (int)((ulonglong)uVar50 >> 0x20);
      *(int *)(param_14 + 2) = (int)uVar47;
      *(int *)((int)param_14 + 0x14) = local_50[3];
      *(int *)(param_14 + 3) = (int)uVar50;
      *(int *)((int)param_14 + 0x1c) = local_50[5];
      *(int *)(param_14 + 1) = (int)uVar44;
      *(int *)((int)param_14 + 0xc) = local_50[1];
      *(undefined4 *)(param_14 + 4) = 0;
      *(undefined4 *)((int)param_14 + 0x24) = 0;
      return;
    }
    if (local_98 == 0) {
      dVar49 = 0.0;
    }
    else {
      dVar49 = 1.0 / dVar49;
    }
    dVar43 = (double)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
    dVar46 = (double)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
    uVar42 = VectorFloatToSigned(dVar43 * dVar49,(byte)(in_fpscr >> 0x16) & 3);
    dVar43 = (double)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
    uVar45 = VectorFloatToSigned(dVar46 * dVar49,(byte)(in_fpscr >> 0x16) & 3);
    uVar48 = VectorFloatToSigned(dVar43 * dVar49,(byte)(in_fpscr >> 0x16) & 3);
    memset(local_70,0,0x20);
    uVar44 = VectorSignedToFloat(uVar42,(byte)(in_fpscr >> 0x16) & 3);
    uVar47 = VectorSignedToFloat(uVar45,(byte)(in_fpscr >> 0x16) & 3);
    uVar50 = VectorSignedToFloat(uVar48,(byte)(in_fpscr >> 0x16) & 3);
    uStack_6c = (undefined4)((ulonglong)uVar44 >> 0x20);
    uStack_64 = (undefined4)((ulonglong)uVar47 >> 0x20);
    uStack_5c = (undefined4)((ulonglong)uVar50 >> 0x20);
    *(int *)(param_14 + 2) = (int)uVar47;
    *(undefined4 *)((int)param_14 + 0x14) = uStack_64;
    *(int *)(param_14 + 3) = (int)uVar50;
    *(undefined4 *)((int)param_14 + 0x1c) = uStack_5c;
    *(int *)(param_14 + 1) = (int)uVar44;
    *(undefined4 *)((int)param_14 + 0xc) = uStack_6c;
    *(undefined4 *)(param_14 + 4) = local_58;
    *(undefined4 *)((int)param_14 + 0x24) = uStack_54;
  }
  return;
}

