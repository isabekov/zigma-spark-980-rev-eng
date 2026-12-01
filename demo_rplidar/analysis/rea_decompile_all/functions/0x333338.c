// rea decompile_all
// name: FUN_00333338
// address: 0x333338
// body: available
// range: 0x333338-0x33380d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333338(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 double *param_7)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  ushort *puVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  uint uVar31;
  float *pfVar32;
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float *local_134;
  short *local_108;
  ushort *local_104;
  float *local_100;
  float *local_fc;
  float *local_f4;
  int local_a0;
  int local_9c;
  float local_78 [4];
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48 [7];
  int aiStack_2c [2];
  
  iVar12 = ((*param_1 & 0xfff) >> 3) + 1;
  uVar13 = ((uint *)param_1[10])[1];
  uVar27 = *(uint *)param_1[10];
  uVar14 = uVar13 - 7 & ~((int)(uVar13 - 7) >> 0x1f);
  uVar15 = uVar27 - 7 & ~((int)(uVar27 - 7) >> 0x1f);
  local_78[0] = (float)*param_7;
  local_78[1] = (float)param_7[1];
  uVar16 = param_1[0xc] >> 2;
  local_78[2] = (float)param_7[2];
  iVar17 = param_6;
  if (param_6 == 5) {
    iVar17 = 4;
  }
  local_78[3] = (float)param_7[3];
  uVar18 = param_1[4];
  local_9c = *(int *)param_2[10];
  iVar19 = ((int *)param_2[10])[1];
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar19 = local_9c * iVar19;
    local_9c = 1;
  }
  else if (local_9c < 1) {
    return;
  }
  if (0 < iVar19) {
    uVar31 = param_1[0xc] & 0xfffffffc;
    local_a0 = 0;
    do {
      local_fc = (float *)(param_2[0xc] * local_a0 + param_2[4]);
      iVar20 = param_4[0xc];
      iVar29 = param_4[4];
      local_108 = (short *)(param_3[4] + param_3[0xc] * local_a0 + 2);
      local_104 = (ushort *)(iVar29 + iVar20 * local_a0);
      do {
        puVar23 = local_104 + 1;
        uVar21 = (uint)local_108[-1];
        pfVar30 = (float *)(param_5 + (uint)*local_104 * 0x100);
        uVar1 = (int)*local_108 - 3;
        uVar24 = uVar21 - 3;
        bVar34 = uVar24 <= uVar14;
        bVar33 = uVar14 == uVar24;
        if (bVar34 && !bVar33) {
          bVar34 = uVar1 <= uVar15;
          bVar33 = uVar15 == uVar1;
        }
        if (!bVar34 || bVar33) {
          if ((param_6 != 5) || ((uVar21 < uVar13 && ((uint)(int)*local_108 < uVar27)))) {
            if (iVar17 == 0) {
              bVar34 = SCARRY4(uVar24,7);
              iVar28 = uVar21 + 4;
              bVar33 = uVar21 == 0xfffffffc;
              if (-8 < (int)uVar24) {
                bVar34 = SBORROW4(uVar13,uVar24);
                iVar28 = uVar13 - uVar24;
                bVar33 = uVar13 == uVar24;
              }
              if (((int)uVar27 <= (int)uVar1 || (bVar33 || iVar28 < 0 != bVar34)) || (int)uVar1 < -7
                 ) {
                memcpy(local_fc,local_78,iVar12 * 4);
                goto LAB_00333594;
              }
            }
            iVar28 = 0;
            do {
              iVar5 = FUN_00351ffc(uVar24 + iVar28,uVar13,iVar17);
              local_68[iVar28] = iVar5 * iVar12;
              uVar6 = FUN_00351ffc(uVar1 + iVar28,uVar27,iVar17);
              local_48[iVar28] = uVar6;
              iVar28 = iVar28 + 1;
            } while (iVar28 != 8);
            local_f4 = local_fc;
            uVar1 = uVar18;
            local_100 = local_78;
            do {
              fVar36 = *local_100;
              local_100 = local_100 + 1;
              piVar11 = &local_4c;
              fVar35 = fVar36;
              pfVar32 = pfVar30;
              do {
                piVar11 = piVar11 + 1;
                if (-1 < *piVar11) {
                  iVar28 = uVar16 * 4 * *piVar11 + uVar1;
                  if (-1 < local_68[0]) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_68[0] * 4) - fVar36) * *pfVar32;
                  }
                  if (-1 < local_68[1]) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_68[1] * 4) - fVar36) * pfVar32[1];
                  }
                  if (-1 < local_68[2]) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_68[2] * 4) - fVar36) * pfVar32[2];
                  }
                  if (-1 < local_68[3]) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_68[3] * 4) - fVar36) * pfVar32[3];
                  }
                  if (-1 < local_58) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_58 * 4) - fVar36) * pfVar32[4];
                  }
                  if (-1 < local_54) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_54 * 4) - fVar36) * pfVar32[5];
                  }
                  if (-1 < local_50) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_50 * 4) - fVar36) * pfVar32[6];
                  }
                  if (-1 < local_4c) {
                    fVar35 = fVar35 + (*(float *)(iVar28 + local_4c * 4) - fVar36) * pfVar32[7];
                  }
                }
                pfVar32 = pfVar32 + 8;
              } while (aiStack_2c != piVar11);
              uVar1 = uVar1 + 4;
              *local_f4 = fVar35;
              local_f4 = local_f4 + 1;
            } while (local_78 + iVar12 != local_100);
          }
        }
        else {
          local_134 = (float *)(uVar18 + (uVar1 * uVar16 + uVar24 * iVar12) * 4);
          pfVar32 = local_fc;
          do {
            fVar35 = 0.0;
            pfVar22 = local_134;
            pfVar25 = pfVar30 + 8;
            do {
              fVar36 = *pfVar22;
              pfVar7 = pfVar22 + iVar12;
              pfVar2 = pfVar22 + iVar12 * 2;
              pfVar26 = pfVar25 + 8;
              pfVar8 = pfVar22 + iVar12 * 3;
              pfVar3 = pfVar22 + iVar12 * 4;
              pfVar9 = pfVar22 + iVar12 * 5;
              pfVar4 = pfVar22 + iVar12 * 6;
              pfVar10 = pfVar22 + iVar12 * 7;
              pfVar22 = (float *)((int)pfVar22 + uVar31);
              fVar35 = fVar35 + fVar36 * pfVar25[-8] + *pfVar7 * pfVar25[-7] + *pfVar2 * pfVar25[-6]
                                + *pfVar8 * pfVar25[-5] + *pfVar3 * pfVar25[-4] +
                                *pfVar9 * pfVar25[-3] + *pfVar4 * pfVar25[-2] +
                                *pfVar10 * pfVar25[-1];
              pfVar25 = pfVar26;
            } while (pfVar26 != pfVar30 + 0x48);
            *pfVar32 = fVar35;
            pfVar32 = pfVar32 + 1;
            local_134 = local_134 + uVar16 * -8 + uVar31 * 2 + 1;
          } while (local_fc + iVar12 != pfVar32);
        }
LAB_00333594:
        local_fc = local_fc + iVar12;
        local_108 = local_108 + 2;
        local_104 = puVar23;
      } while ((ushort *)(iVar29 + iVar20 * local_a0 + iVar19 * 2) != puVar23);
      local_a0 = local_a0 + 1;
    } while (local_a0 < local_9c);
  }
  return;
}

