// rea decompile_all
// name: FUN_002e79b0
// address: 0x2e79b0
// body: available
// range: 0x2e79b0-0x2e7f93 inclusive
// range: 0x2e7fa0-0x2e827f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e79b0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  float *pfVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  float *pfVar30;
  uint unaff_r9;
  uint uVar31;
  float *pfVar32;
  int iVar33;
  uint in_fpscr;
  double in_d0;
  double dVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar43;
  double dVar42;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar49;
  float fVar50;
  double dVar47;
  double dVar48;
  float fVar51;
  int local_10c4;
  float *local_10c0;
  byte *local_1098;
  int local_1090;
  float *local_108c;
  float local_1078;
  float local_1074;
  float local_1070;
  float local_106c;
  undefined1 *local_1068;
  uint local_1064;
  undefined1 auStack_1060 [4124];
  
  uVar20 = *(uint *)(param_3 + 8);
  pfVar30 = *(float **)(param_3 + 0x10);
  if ((int)uVar20 < 2) {
    unaff_r9 = 0;
    uVar11 = uVar20;
  }
  else {
    uVar11 = *(uint *)(param_3 + 0x30);
  }
  local_108c = *(float **)(param_2 + 0x10);
  uVar31 = *(uint *)(param_2 + 0x30);
  iVar17 = *(int *)(param_3 + 0xc);
  if (1 < (int)uVar20) {
    unaff_r9 = uVar11 >> 2;
  }
  iVar15 = *(int *)(param_1 + 0x30);
  iVar21 = **(int **)(param_1 + 0x28);
  iVar28 = (*(int **)(param_1 + 0x28))[1];
  local_1098 = *(byte **)(param_1 + 0x10);
  if (pfVar30 == (float *)0x0) {
    if (iVar21 < 1) {
      return;
    }
    iVar27 = (iVar28 - 4U & 0xfffffffc) + 4;
    iVar17 = 0;
    do {
      pbVar29 = local_1098;
      iVar22 = iVar17;
      pfVar30 = local_108c;
      do {
        dVar47 = 0.0;
        if (iVar28 < 4) {
          iVar23 = 0;
        }
        else {
          pbVar24 = pbVar29;
          pbVar14 = local_1098;
          do {
            pbVar26 = pbVar14 + 4;
            dVar44 = (double)VectorUnsignedToFloat((uint)pbVar14[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar48 = (double)VectorSignedToFloat((uint)pbVar24[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar34 = (double)VectorUnsignedToFloat((uint)*pbVar14,(byte)(in_fpscr >> 0x16) & 3);
            dVar45 = (double)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
            dVar36 = (double)VectorUnsignedToFloat((uint)pbVar14[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorSignedToFloat((uint)pbVar24[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorUnsignedToFloat((uint)pbVar14[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar46 = (double)VectorSignedToFloat((uint)pbVar24[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar47 = dVar47 + dVar44 * dVar48 + dVar34 * dVar45 + dVar36 * dVar39 + dVar42 * dVar46;
            pbVar24 = pbVar24 + 4;
            pbVar14 = pbVar26;
          } while (local_1098 + iVar27 != pbVar26);
          iVar23 = iVar27;
        }
        if (iVar23 < iVar28) {
          pbVar24 = pbVar29 + iVar23;
          pbVar14 = local_1098 + iVar23;
          do {
            pbVar26 = pbVar14 + 1;
            dVar34 = (double)VectorUnsignedToFloat((uint)*pbVar14,(byte)(in_fpscr >> 0x16) & 3);
            dVar36 = (double)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
            dVar47 = dVar47 + dVar34 * dVar36;
            pbVar24 = pbVar24 + 1;
            pbVar14 = pbVar26;
          } while (pbVar26 != local_1098 + iVar28);
        }
        iVar22 = iVar22 + 1;
        pbVar29 = pbVar29 + iVar15;
        *pfVar30 = (float)(in_d0 * dVar47);
        pfVar30 = pfVar30 + 1;
      } while (iVar22 < iVar21);
      iVar17 = iVar17 + 1;
      local_1098 = local_1098 + iVar15;
      local_108c = (float *)((int)local_108c + (uVar31 & 0xfffffffc) + 4);
    } while (iVar17 != iVar21);
    return;
  }
  uVar20 = iVar28 * 4;
  local_1068 = auStack_1060;
  local_1064 = 0x1008;
  if (iVar17 == iVar28) {
    iVar27 = 0x10;
  }
  else {
    iVar27 = 0;
  }
  if (uVar20 < 0x1009) {
    if (iVar21 < 1) {
      return;
    }
  }
  else {
    local_1064 = uVar20;
    local_1068 = operator_new__(uVar20);
    if (iVar21 < 1) goto LAB_002e7ff2;
  }
  iVar22 = (iVar28 - 4U >> 2) + 1;
  iVar23 = (iVar28 - 9U & 0xfffffff8) + 8;
  local_1090 = 0;
  do {
    if (iVar17 < iVar28) {
      if (0 < iVar28) {
        if (iVar28 < 9) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          pbVar29 = local_1098 + 0x13;
          puVar16 = local_1068 + 0x4c;
          do {
            iVar12 = iVar12 + 8;
            HintPreloadData(pbVar29);
            HintPreloadData(puVar16);
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0x13],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x4c) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0x12],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x48) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0x11],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x44) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x40) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0xf],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x3c) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x38) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0xd],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x34) = fVar49 - *pfVar30;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar29[-0xc],(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar16 + -0x30) = fVar49 - *pfVar30;
            pbVar29 = pbVar29 + 8;
            puVar16 = puVar16 + 0x20;
          } while (iVar12 != iVar23);
        }
        pfVar19 = (float *)(local_1068 + iVar12 * 4);
        pbVar29 = local_1098 + iVar12;
        do {
          pbVar24 = pbVar29 + 1;
          fVar49 = (float)VectorSignedToFloat((uint)*pbVar29,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar19 = fVar49 - *pfVar30;
          pfVar19 = pfVar19 + 1;
          pbVar29 = pbVar24;
        } while ((int)pbVar24 - (int)local_1098 < iVar28);
      }
    }
    else if (0 < iVar28) {
      if (iVar28 < 9) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        pbVar29 = local_1098;
        pfVar19 = pfVar30 + 0x11;
        puVar16 = local_1068 + 0x44;
        do {
          iVar12 = iVar12 + 8;
          HintPreloadData(pfVar19);
          HintPreloadData(puVar16);
          fVar49 = (float)VectorSignedToFloat((uint)*pbVar29,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x44) = fVar49 - pfVar19[-0x11];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[1],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x40) = fVar49 - pfVar19[-0x10];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[2],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x3c) = fVar49 - pfVar19[-0xf];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[3],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x38) = fVar49 - pfVar19[-0xe];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[4],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x34) = fVar49 - pfVar19[-0xd];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[5],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x30) = fVar49 - pfVar19[-0xc];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[6],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x2c) = fVar49 - pfVar19[-0xb];
          fVar49 = (float)VectorSignedToFloat((uint)pbVar29[7],(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar16 + -0x28) = fVar49 - pfVar19[-10];
          pbVar29 = pbVar29 + 8;
          pfVar19 = pfVar19 + 8;
          puVar16 = puVar16 + 0x20;
        } while (iVar12 != iVar23);
      }
      pfVar19 = pfVar30 + iVar12;
      pfVar18 = (float *)(local_1068 + iVar12 * 4);
      pbVar29 = local_1098 + iVar12;
      do {
        pbVar24 = pbVar29 + 1;
        fVar49 = *pfVar19;
        pfVar19 = pfVar19 + 1;
        fVar50 = (float)VectorSignedToFloat((uint)*pbVar29,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar18 = fVar50 - fVar49;
        pfVar18 = pfVar18 + 1;
        pbVar29 = pbVar24;
      } while ((int)pbVar24 - (int)local_1098 < iVar28);
    }
    local_10c0 = local_108c;
    local_10c4 = local_1090;
    pbVar29 = local_1098;
    pfVar19 = pfVar30;
    do {
      pfVar18 = pfVar19;
      if (iVar17 < iVar28) {
        local_106c = *pfVar19;
        local_1070 = local_106c;
        local_1074 = local_106c;
        local_1078 = local_106c;
        pfVar18 = &local_1078;
      }
      dVar47 = 0.0;
      if (iVar28 + -3 < 1) {
        iVar12 = 0;
      }
      else {
        if (iVar28 < 0xc) {
          iVar12 = 0;
          pfVar25 = pfVar18;
        }
        else {
          puVar16 = local_1068 + 0x5c;
          iVar12 = 0;
          pbVar24 = pbVar29;
          pfVar25 = pfVar18;
          do {
            iVar12 = iVar12 + 8;
            pfVar8 = pfVar25 + 1;
            pfVar13 = (float *)(puVar16 + -0x58);
            pfVar32 = (float *)((int)pfVar25 + iVar27);
            fVar40 = (float)VectorSignedToFloat((uint)pbVar24[1],(byte)(in_fpscr >> 0x16) & 3);
            fVar51 = (float)VectorSignedToFloat((uint)pbVar24[4],(byte)(in_fpscr >> 0x16) & 3);
            fVar43 = *pfVar25;
            fVar37 = (float)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
            pfVar1 = (float *)(puVar16 + -0x4c);
            fVar50 = (float)VectorSignedToFloat((uint)pbVar24[5],(byte)(in_fpscr >> 0x16) & 3);
            pfVar2 = (float *)(puVar16 + -0x5c);
            pfVar3 = (float *)(puVar16 + -0x48);
            pfVar9 = pfVar25 + 2;
            fVar49 = (float)VectorSignedToFloat((uint)pbVar24[2],(byte)(in_fpscr >> 0x16) & 3);
            pfVar4 = (float *)(puVar16 + -0x54);
            fVar35 = (float)VectorSignedToFloat((uint)pbVar24[6],(byte)(in_fpscr >> 0x16) & 3);
            pfVar5 = (float *)(puVar16 + -0x44);
            pfVar10 = pfVar25 + 3;
            pfVar25 = (float *)((int)pfVar32 + iVar27);
            fVar38 = (float)VectorSignedToFloat((uint)pbVar24[3],(byte)(in_fpscr >> 0x16) & 3);
            pfVar6 = (float *)(puVar16 + -0x50);
            fVar41 = (float)VectorSignedToFloat((uint)pbVar24[7],(byte)(in_fpscr >> 0x16) & 3);
            pfVar7 = (float *)(puVar16 + -0x40);
            HintPreloadData(puVar16);
            puVar16 = puVar16 + 0x20;
            dVar47 = (double)(fVar51 - *pfVar32) * (double)*pfVar1 +
                     (double)(fVar50 - pfVar32[1]) * (double)*pfVar3 +
                     (double)(fVar35 - pfVar32[2]) * (double)*pfVar5 +
                     (double)(fVar41 - pfVar32[3]) * (double)*pfVar7 +
                     (double)(fVar40 - *pfVar8) * (double)*pfVar13 +
                     (double)(fVar37 - fVar43) * (double)*pfVar2 +
                     (double)(fVar49 - *pfVar9) * (double)*pfVar4 +
                     (double)(fVar38 - *pfVar10) * (double)*pfVar6 + dVar47;
            pbVar24 = pbVar24 + 8;
          } while (iVar12 != (iVar28 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar13 = (float *)(local_1068 + iVar12 * 4);
        pbVar24 = pbVar29 + iVar12;
        do {
          iVar12 = iVar12 + 4;
          fVar38 = *pfVar25;
          pfVar1 = pfVar25 + 1;
          fVar37 = (float)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
          fVar49 = (float)VectorSignedToFloat((uint)pbVar24[1],(byte)(in_fpscr >> 0x16) & 3);
          pfVar2 = pfVar25 + 2;
          fVar50 = (float)VectorSignedToFloat((uint)pbVar24[2],(byte)(in_fpscr >> 0x16) & 3);
          pfVar3 = pfVar25 + 3;
          pfVar25 = (float *)((int)pfVar25 + iVar27);
          fVar35 = (float)VectorSignedToFloat((uint)pbVar24[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar47 = dVar47 + (double)(fVar37 - fVar38) * (double)*pfVar13 +
                            (double)(fVar49 - *pfVar1) * (double)pfVar13[1] +
                            (double)(fVar50 - *pfVar2) * (double)pfVar13[2] +
                            (double)(fVar35 - *pfVar3) * (double)pfVar13[3];
          pfVar13 = pfVar13 + 4;
          pbVar24 = pbVar24 + 4;
        } while (iVar12 < iVar28 + -3);
        pfVar18 = (float *)((int)pfVar18 + iVar22 * iVar27);
        iVar12 = iVar22 * 4;
      }
      if (iVar12 < iVar28) {
        if (-0x7ffffffa < iVar28 && iVar12 + 1 < iVar28 + -7) {
          puVar16 = local_1068 + (iVar12 + 0xf) * 4;
          pbVar24 = pbVar29 + iVar12;
          pfVar25 = pfVar18;
          do {
            pfVar18 = pfVar25 + 8;
            iVar33 = iVar12 + 9;
            iVar12 = iVar12 + 8;
            pfVar13 = (float *)(puVar16 + -0x3c);
            fVar50 = (float)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
            fVar37 = (float)VectorSignedToFloat((uint)pbVar24[1],(byte)(in_fpscr >> 0x16) & 3);
            pfVar1 = (float *)(puVar16 + -0x38);
            fVar40 = (float)VectorSignedToFloat((uint)pbVar24[2],(byte)(in_fpscr >> 0x16) & 3);
            pfVar2 = (float *)(puVar16 + -0x34);
            fVar41 = (float)VectorSignedToFloat((uint)pbVar24[3],(byte)(in_fpscr >> 0x16) & 3);
            pfVar3 = (float *)(puVar16 + -0x30);
            fVar49 = (float)VectorSignedToFloat((uint)pbVar24[4],(byte)(in_fpscr >> 0x16) & 3);
            pfVar4 = (float *)(puVar16 + -0x2c);
            fVar35 = (float)VectorSignedToFloat((uint)pbVar24[5],(byte)(in_fpscr >> 0x16) & 3);
            pfVar5 = (float *)(puVar16 + -0x28);
            fVar38 = (float)VectorSignedToFloat((uint)pbVar24[6],(byte)(in_fpscr >> 0x16) & 3);
            pfVar6 = (float *)(puVar16 + -0x24);
            fVar43 = (float)VectorSignedToFloat((uint)pbVar24[7],(byte)(in_fpscr >> 0x16) & 3);
            pfVar7 = (float *)(puVar16 + -0x20);
            HintPreloadData(puVar16);
            puVar16 = puVar16 + 0x20;
            HintPreloadData(pfVar25 + 0xf);
            dVar47 = dVar47 + (double)(fVar50 - *pfVar25) * (double)*pfVar13 +
                     (double)(fVar37 - pfVar25[1]) * (double)*pfVar1 +
                     (double)(fVar40 - pfVar25[2]) * (double)*pfVar2 +
                     (double)(fVar41 - pfVar25[3]) * (double)*pfVar3 +
                     (double)(fVar49 - pfVar25[4]) * (double)*pfVar4 +
                     (double)(fVar35 - pfVar25[5]) * (double)*pfVar5 +
                     (double)(fVar38 - pfVar25[6]) * (double)*pfVar6 +
                     (double)(fVar43 - pfVar25[7]) * (double)*pfVar7;
            pbVar24 = pbVar24 + 8;
            pfVar25 = pfVar18;
          } while (iVar33 < iVar28 + -7);
        }
        pfVar25 = (float *)(local_1068 + iVar12 * 4);
        pbVar24 = pbVar29 + iVar12;
        do {
          pbVar14 = pbVar24 + 1;
          fVar35 = *pfVar18;
          pfVar18 = pfVar18 + 1;
          fVar49 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          fVar50 = (float)VectorSignedToFloat((uint)*pbVar24,(byte)(in_fpscr >> 0x16) & 3);
          dVar47 = dVar47 + (double)(fVar50 - fVar35) * (double)fVar49;
          pbVar24 = pbVar14;
        } while ((int)pbVar14 - (int)pbVar29 < iVar28);
      }
      pfVar19 = pfVar19 + unaff_r9;
      local_10c4 = local_10c4 + 1;
      pbVar29 = pbVar29 + iVar15;
      *local_10c0 = (float)(in_d0 * dVar47);
      local_10c0 = local_10c0 + 1;
    } while (local_10c4 < iVar21);
    local_108c = (float *)((int)local_108c + (uVar31 & 0xfffffffc) + 4);
    local_1090 = local_1090 + 1;
    pfVar30 = pfVar30 + unaff_r9;
    local_1098 = local_1098 + iVar15;
  } while (local_1090 < iVar21);
LAB_002e7ff2:
  if (local_1068 != auStack_1060 && local_1068 != (undefined1 *)0x0) {
    operator_delete__(local_1068);
  }
  return;
}

