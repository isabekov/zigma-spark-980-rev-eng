// rea decompile_all
// name: FUN_0023ae08
// address: 0x23ae08
// body: available
// range: 0x23ae08-0x23b05b inclusive
// range: 0x23b074-0x23b2af inclusive
// range: 0x23b2c4-0x23b2e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023ae08(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  void *pvVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  float *pfVar23;
  int iVar24;
  uint in_fpscr;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  int *local_d8;
  uint local_d4;
  int local_d0;
  int local_bc;
  uint local_b8;
  double local_a8;
  double local_a0;
  float *local_98;
  undefined4 local_94;
  undefined4 local_90;
  float *local_8c;
  float *local_88;
  undefined4 local_84;
  void *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  short *local_74;
  short *local_70;
  undefined4 local_6c;
  
  uVar8 = (uint)*(ushort *)(param_1 + 4);
  local_98 = (float *)0x0;
  local_94 = 0;
  local_90 = 0;
  local_8c = (float *)0x0;
  local_88 = (float *)0x0;
  local_84 = 0;
  if (uVar8 == 0) {
    local_80 = (void *)0x0;
    local_7c = 0;
    local_78 = 0;
    local_74 = (short *)0x0;
    local_70 = (short *)0x0;
    local_6c = 0;
  }
  else {
    FUN_0005420c(&local_98,uVar8);
    local_d4 = (uint)*(ushort *)(param_1 + 4);
    uVar13 = (int)local_88 - (int)local_8c >> 2;
    if (uVar13 < local_d4) {
      FUN_0005420c(&local_8c,local_d4 - uVar13);
      local_d4 = (uint)*(ushort *)(param_1 + 4);
    }
    else if (local_d4 < uVar13) {
      local_88 = local_8c + local_d4;
    }
    if (local_d4 != 0) {
      if (local_d4 < 9) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0;
        pfVar10 = local_8c;
        pfVar12 = local_98 + 0xe;
        iVar24 = param_2 + 0x3a;
        do {
          iVar18 = iVar18 + 8;
          HintPreloadData(iVar24);
          HintPreloadData(pfVar12);
          fVar38 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x3a),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x38),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x36),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar25 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x34),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar28 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x32),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar29 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x30),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar30 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x2e),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar31 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x2c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar32 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x2a),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x28),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar34 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x26),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar35 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x24),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar24 + -0x22),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar2 = *(ushort *)(iVar24 + -0x1e);
          fVar37 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x20),
                                              (byte)(in_fpscr >> 0x16) & 3);
          pfVar12[-0xe] = fVar38 * 0.0009765625;
          fVar38 = (float)VectorSignedToFloat((uint)uVar2,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar10 = fVar41 * 0.00024414062;
          pfVar12[-0xd] = fVar42 * 0.0009765625;
          pfVar10[1] = fVar25 * 0.00024414062;
          pfVar12[-0xc] = fVar28 * 0.0009765625;
          pfVar10[2] = fVar29 * 0.00024414062;
          pfVar12[-0xb] = fVar30 * 0.0009765625;
          pfVar10[3] = fVar31 * 0.00024414062;
          pfVar12[-10] = fVar32 * 0.0009765625;
          pfVar10[4] = fVar33 * 0.00024414062;
          pfVar12[-9] = fVar34 * 0.0009765625;
          pfVar10[5] = fVar35 * 0.00024414062;
          pfVar12[-8] = fVar36 * 0.0009765625;
          pfVar10[6] = fVar37 * 0.00024414062;
          pfVar12[-7] = fVar38 * 0.0009765625;
          fVar41 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + -0x1c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          pfVar10[7] = fVar41 * 0.00024414062;
          pfVar10 = pfVar10 + 8;
          pfVar12 = pfVar12 + 8;
          iVar24 = iVar24 + 0x20;
        } while ((local_d4 - 9 & 0xfffffff8) + 8 != iVar18);
      }
      pfVar10 = local_98 + iVar18;
      pfVar12 = local_8c + iVar18;
      iVar24 = iVar18 * 4 + param_2;
      do {
        iVar21 = iVar18 * 4;
        iVar18 = iVar18 + 1;
        fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(param_2 + iVar21),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar42 = (float)VectorSignedToFloat((int)*(short *)(iVar24 + 2),(byte)(in_fpscr >> 0x16) & 3
                                           );
        *pfVar10 = fVar41 * 0.0009765625;
        pfVar10 = pfVar10 + 1;
        *pfVar12 = fVar42 * 0.00024414062;
        pfVar12 = pfVar12 + 1;
        iVar24 = iVar24 + 4;
      } while (iVar18 < (int)local_d4);
    }
    local_80 = (void *)0x0;
    local_7c = 0;
    local_78 = 0;
    local_74 = (short *)0x0;
    local_70 = (short *)0x0;
    local_6c = 0;
    if (local_d4 != 0) {
      FUN_0023ad40(&local_80,local_d4);
      uVar13 = (uint)*(ushort *)(param_1 + 4);
      uVar15 = (int)local_70 - (int)local_74 >> 1;
      if (uVar15 < uVar13) {
        FUN_0023ad40(&local_74,uVar13 - uVar15);
      }
      else if (uVar13 < uVar15) {
        local_70 = local_74 + uVar13;
      }
    }
  }
  psVar7 = local_74;
  pvVar6 = local_80;
  pfVar12 = local_8c;
  pfVar10 = local_98;
  dVar40 = (double)VectorUnsignedToFloat
                             (*(undefined4 *)(param_1 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                     );
  dVar39 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar42 = (float)VectorSignedToFloat((uint)*(ushort *)(param_1 + 0x32),(byte)(in_fpscr >> 0x16) & 3
                                     );
  local_b8 = (uint)*(ushort *)(param_1 + 0x1c);
  dVar39 = dVar39 * 7.450580596923828e-09;
  if (local_b8 != 0) {
    local_bc = 0;
    local_d4 = (uint)*(ushort *)(param_1 + 4);
    local_d8 = param_3;
    do {
      if (local_d4 != 0) {
        iVar18 = 0;
        puVar16 = (undefined2 *)((int)pvVar6 + -2);
        psVar19 = psVar7 + -1;
        pfVar20 = pfVar10;
        pfVar23 = pfVar12;
        do {
          fVar25 = *pfVar23;
          pfVar23 = pfVar23 + 1;
          iVar18 = iVar18 + 1;
          sincos((double)fVar25 + dVar39,&local_a0,&local_a8);
          dVar27 = local_a0;
          fVar25 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          dVar26 = round(((double)(fVar41 * 1.5258789e-05) + local_a8 * (double)fVar25) * 20.0);
          puVar16 = puVar16 + 1;
          *puVar16 = (short)(longlong)dVar26;
          dVar27 = round(((double)(fVar42 * 1.5258789e-05) + dVar27 * (double)fVar25) * 20.0);
          psVar19 = psVar19 + 1;
          *psVar19 = (short)(longlong)dVar27;
          local_d4 = (uint)*(ushort *)(param_1 + 4);
        } while (iVar18 < (int)local_d4);
        local_b8 = (uint)*(ushort *)(param_1 + 0x1c);
      }
      uVar2 = *(ushort *)(param_1 + 0x26);
      iVar18 = (int)*(short *)(param_1 + 0x24);
      if (uVar2 != 0) {
        uVar13 = (uint)*(ushort *)(param_1 + 0x2c);
        sVar5 = *(short *)(param_1 + 0x2a);
        local_d0 = 0;
        uVar3 = *(ushort *)(param_1 + 0x28);
        do {
          if (uVar13 != 0) {
            iVar21 = 0;
            uVar4 = *(ushort *)(param_1 + 0x2e);
            piVar22 = local_d8;
            iVar24 = (int)sVar5;
            do {
              if (local_d4 == 0) {
                iVar17 = 0;
              }
              else {
                iVar17 = 0;
                psVar19 = (short *)((int)pvVar6 + -2);
                psVar9 = psVar7;
                do {
                  psVar19 = psVar19 + 1;
                  iVar11 = *psVar19 + iVar18;
                  if (iVar11 < 0) {
LAB_0023afe0:
                    uVar15 = (uint)*(ushort *)(param_1 + 2);
                  }
                  else {
                    iVar14 = *psVar9 + iVar24;
                    if (((iVar14 < 0 || (int)(uint)*(ushort *)(param_1 + 0x16) <= iVar11) ||
                        ((int)(uint)*(ushort *)(param_1 + 0x14) <= iVar14)) ||
                       (uVar1 = *(ushort *)
                                 (param_2 + ((uint)*(ushort *)(param_1 + 0x16) * iVar14 + iVar11) *
                                            2 + uVar8 * 4), uVar15 = uVar1 & 0x7fff,
                       (uVar1 & 0x7fff) == 0)) goto LAB_0023afe0;
                  }
                  psVar9 = psVar9 + 1;
                  iVar17 = iVar17 + uVar15;
                } while (psVar9 != psVar7 + local_d4);
              }
              iVar21 = iVar21 + 1;
              *piVar22 = iVar17;
              iVar24 = iVar24 + (uint)uVar4;
              piVar22 = piVar22 + 1;
            } while (iVar21 < (int)uVar13);
            local_d8 = local_d8 + uVar13;
          }
          iVar18 = iVar18 + (uint)uVar3;
          local_d0 = local_d0 + 1;
        } while (local_d0 < (int)(uint)uVar2);
      }
      dVar39 = dVar39 + dVar40 * 7.450580596923828e-09;
      local_bc = local_bc + 1;
    } while (local_bc < (int)local_b8);
  }
  if (psVar7 != (short *)0x0) {
    operator_delete(psVar7);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  if (local_8c != (float *)0x0) {
    operator_delete(local_8c);
  }
  if (local_98 != (float *)0x0) {
    operator_delete(local_98);
  }
  return;
}

