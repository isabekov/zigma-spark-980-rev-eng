// rea decompile_all
// name: FUN_00332cb4
// address: 0x332cb4
// body: available
// range: 0x332cb4-0x333335 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332cb4(uint *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6,
                 double *param_7)

{
  int iVar1;
  float *pfVar2;
  ushort *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  int iVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  bool bVar44;
  bool bVar45;
  float fVar46;
  float fVar47;
  short *local_f8;
  ushort *local_f4;
  float *local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  float *local_d8;
  float *local_d4;
  float *local_d0;
  int local_70;
  int local_6c;
  float local_58 [4];
  int local_48 [4];
  int local_38 [5];
  
  iVar8 = ((*param_1 & 0xfff) >> 3) + 1;
  uVar27 = param_1[0xc];
  uVar9 = ((uint *)param_1[10])[1];
  uVar5 = *(uint *)param_1[10];
  uVar10 = uVar9 - 3 & ~((int)(uVar9 - 3) >> 0x1f);
  uVar11 = uVar5 - 3 & ~((int)(uVar5 - 3) >> 0x1f);
  uVar12 = uVar27 >> 2;
  iVar13 = param_6;
  if (param_6 == 5) {
    iVar13 = 4;
  }
  local_58[0] = (float)*param_7;
  local_58[1] = (float)param_7[1];
  uVar14 = param_1[4];
  local_58[2] = (float)param_7[2];
  local_58[3] = (float)param_7[3];
  local_6c = *(int *)param_2[10];
  iVar15 = ((int *)param_2[10])[1];
  if (((*param_2 << 0x11 < 0) && (*param_3 << 0x11 < 0)) && (*param_4 << 0x11 < 0)) {
    iVar15 = local_6c * iVar15;
    local_6c = 1;
  }
  else if (local_6c < 1) {
    return;
  }
  if (0 < iVar15) {
    uVar20 = uVar27 & 0xfffffffc;
    iVar16 = uVar20 * 3 + (uVar27 >> 2) * -0xc + 4;
    local_70 = 0;
    do {
      iVar6 = param_4[0xc];
      local_d4 = (float *)(param_2[0xc] * local_70 + param_2[4]);
      iVar19 = param_4[4];
      local_f8 = (short *)(param_3[4] + param_3[0xc] * local_70 + 2);
      local_f4 = (ushort *)(iVar19 + iVar6 * local_70);
      do {
        puVar3 = local_f4 + 1;
        uVar27 = (uint)local_f8[-1];
        uVar29 = uVar27 - 1;
        uVar28 = (int)*local_f8 - 1;
        pfVar4 = (float *)(param_5 + (uint)*local_f4 * 0x40);
        bVar45 = uVar29 <= uVar10;
        bVar44 = uVar10 == uVar29;
        if (bVar45 && !bVar44) {
          bVar45 = uVar28 <= uVar11;
          bVar44 = uVar11 == uVar28;
        }
        if (!bVar45 || bVar44) {
          if ((param_6 != 5) || ((uVar27 < uVar9 && ((uint)(int)*local_f8 < uVar5)))) {
            if (iVar13 == 0) {
              bVar45 = SCARRY4(uVar29,3);
              iVar1 = uVar27 + 2;
              bVar44 = uVar27 == 0xfffffffe;
              if (-4 < (int)uVar29) {
                bVar45 = SBORROW4(uVar9,uVar29);
                iVar1 = uVar9 - uVar29;
                bVar44 = uVar9 == uVar29;
              }
              if (((int)uVar5 <= (int)uVar28 || (bVar44 || iVar1 < 0 != bVar45)) || (int)uVar28 < -3
                 ) {
                memcpy(local_d4,local_58,iVar8 * 4);
                goto LAB_00332f70;
              }
            }
            iVar1 = 0;
            do {
              iVar21 = FUN_00351ffc(uVar29 + iVar1,uVar9,iVar13);
              local_48[iVar1] = iVar21 * iVar8;
              iVar21 = FUN_00351ffc(uVar28 + iVar1,uVar5,iVar13);
              local_38[iVar1] = iVar21;
              iVar1 = iVar1 + 1;
            } while (iVar1 != 4);
            iVar38 = local_48[3] * 4;
            iVar22 = local_48[2] * 4;
            local_d0 = local_d4;
            iVar18 = uVar12 * local_38[0] * 4;
            iVar26 = local_48[1] * 4;
            iVar23 = local_48[0] * 4;
            iVar1 = uVar12 * local_38[1] * 4;
            iVar25 = uVar12 * local_38[3] * 4;
            iVar21 = uVar12 * local_38[2] * 4;
            local_dc = (float *)(iVar18 + iVar23 + uVar14);
            pfVar37 = (float *)(iVar26 + iVar18 + uVar14);
            pfVar32 = (float *)(iVar38 + iVar1 + uVar14);
            pfVar7 = (float *)(iVar1 + iVar23 + uVar14);
            pfVar17 = (float *)(iVar21 + iVar23 + uVar14);
            pfVar24 = (float *)(uVar14 + iVar38 + iVar18);
            pfVar36 = (float *)(iVar38 + iVar25 + uVar14);
            pfVar35 = (float *)(iVar22 + iVar25 + uVar14);
            pfVar34 = (float *)(iVar26 + iVar25 + uVar14);
            local_e8 = (float *)(uVar14 + iVar22 + iVar18);
            pfVar30 = (float *)(uVar14 + iVar22 + iVar1);
            local_e4 = (float *)(uVar14 + iVar26 + iVar1);
            local_e0 = (float *)(uVar14 + iVar38 + iVar21);
            pfVar31 = (float *)(uVar14 + iVar22 + iVar21);
            pfVar33 = (float *)(uVar14 + iVar26 + iVar21);
            local_d8 = (float *)(iVar25 + iVar23 + uVar14);
            pfVar2 = local_58;
            do {
              fVar47 = *pfVar2;
              pfVar2 = pfVar2 + 1;
              fVar46 = fVar47;
              if (-1 < local_38[0]) {
                if (-1 < local_48[0]) {
                  fVar46 = fVar47 + (*local_dc - fVar47) * *pfVar4;
                }
                if (-1 < local_48[1]) {
                  fVar46 = fVar46 + (*pfVar37 - fVar47) * pfVar4[1];
                }
                if (-1 < local_48[2]) {
                  fVar46 = fVar46 + (*local_e8 - fVar47) * pfVar4[2];
                }
                if (-1 < local_48[3]) {
                  fVar46 = fVar46 + (*pfVar24 - fVar47) * pfVar4[3];
                }
              }
              if (-1 < local_38[1]) {
                if (-1 < local_48[0]) {
                  fVar46 = fVar46 + (*pfVar7 - fVar47) * pfVar4[4];
                }
                if (-1 < local_48[1]) {
                  fVar46 = fVar46 + (*local_e4 - fVar47) * pfVar4[5];
                }
                if (-1 < local_48[2]) {
                  fVar46 = fVar46 + (*pfVar30 - fVar47) * pfVar4[6];
                }
                if (-1 < local_48[3]) {
                  fVar46 = fVar46 + (*pfVar32 - fVar47) * pfVar4[7];
                }
              }
              if (-1 < local_38[2]) {
                if (-1 < local_48[0]) {
                  fVar46 = fVar46 + (*pfVar17 - fVar47) * pfVar4[8];
                }
                if (-1 < local_48[1]) {
                  fVar46 = fVar46 + (*pfVar33 - fVar47) * pfVar4[9];
                }
                if (-1 < local_48[2]) {
                  fVar46 = fVar46 + (*pfVar31 - fVar47) * pfVar4[10];
                }
                if (-1 < local_48[3]) {
                  fVar46 = fVar46 + (*local_e0 - fVar47) * pfVar4[0xb];
                }
              }
              if (-1 < local_38[3]) {
                if (-1 < local_48[0]) {
                  fVar46 = fVar46 + (*local_d8 - fVar47) * pfVar4[0xc];
                }
                if (-1 < local_48[1]) {
                  fVar46 = fVar46 + (*pfVar34 - fVar47) * pfVar4[0xd];
                }
                if (-1 < local_48[2]) {
                  fVar46 = fVar46 + (*pfVar35 - fVar47) * pfVar4[0xe];
                }
                if (-1 < local_48[3]) {
                  fVar46 = fVar46 + (*pfVar36 - fVar47) * pfVar4[0xf];
                }
              }
              pfVar36 = pfVar36 + 1;
              pfVar35 = pfVar35 + 1;
              pfVar34 = pfVar34 + 1;
              pfVar31 = pfVar31 + 1;
              pfVar33 = pfVar33 + 1;
              pfVar17 = pfVar17 + 1;
              pfVar32 = pfVar32 + 1;
              *local_d0 = fVar46;
              local_d0 = local_d0 + 1;
              pfVar30 = pfVar30 + 1;
              pfVar7 = pfVar7 + 1;
              pfVar24 = pfVar24 + 1;
              pfVar37 = pfVar37 + 1;
              local_d8 = local_d8 + 1;
              local_e0 = local_e0 + 1;
              local_e4 = local_e4 + 1;
              local_e8 = local_e8 + 1;
              local_dc = local_dc + 1;
            } while (local_58 + iVar8 != pfVar2);
          }
        }
        else {
          iVar25 = iVar8 * 4 + uVar20;
          iVar21 = iVar8 * 8 + uVar20;
          iVar1 = iVar8 * 0xc + uVar20;
          pfVar17 = (float *)(uVar14 + (uVar28 * uVar12 + uVar29 * iVar8) * 4);
          pfVar7 = (float *)((int)pfVar17 + uVar20 * 2);
          pfVar2 = local_d4;
          do {
            pfVar33 = (float *)((int)pfVar17 + iVar25);
            pfVar39 = (float *)((int)pfVar17 + uVar20);
            fVar47 = *pfVar17;
            pfVar30 = (float *)((int)pfVar17 + iVar21);
            pfVar24 = pfVar17 + iVar8;
            pfVar40 = pfVar7 + iVar8;
            pfVar34 = (float *)(iVar25 + (int)pfVar7);
            fVar46 = *pfVar7;
            pfVar41 = pfVar17 + iVar8 * 2;
            pfVar35 = (float *)(uVar20 + (int)pfVar7);
            pfVar42 = pfVar17 + iVar8 * 3;
            pfVar32 = pfVar7 + iVar8 * 2;
            pfVar36 = (float *)(iVar21 + (int)pfVar7);
            pfVar31 = (float *)((int)pfVar17 + iVar1);
            pfVar43 = pfVar7 + iVar8 * 3;
            pfVar17 = (float *)((int)pfVar17 + iVar16);
            pfVar37 = (float *)(iVar1 + (int)pfVar7);
            pfVar7 = (float *)((int)pfVar7 + iVar16);
            *pfVar2 = *pfVar34 * pfVar4[0xd] + *pfVar35 * pfVar4[0xc] + *pfVar36 * pfVar4[0xe] +
                      *pfVar37 * pfVar4[0xf] +
                      fVar46 * pfVar4[8] + *pfVar40 * pfVar4[9] + *pfVar32 * pfVar4[10] +
                      *pfVar43 * pfVar4[0xb] +
                      *pfVar33 * pfVar4[5] + *pfVar39 * pfVar4[4] + *pfVar30 * pfVar4[6] +
                      *pfVar31 * pfVar4[7] +
                      fVar47 * *pfVar4 + *pfVar24 * pfVar4[1] + *pfVar41 * pfVar4[2] +
                      *pfVar42 * pfVar4[3];
            pfVar2 = pfVar2 + 1;
          } while (pfVar2 != local_d4 + iVar8);
        }
LAB_00332f70:
        local_d4 = local_d4 + iVar8;
        local_f8 = local_f8 + 2;
        local_f4 = puVar3;
      } while ((ushort *)(iVar19 + iVar6 * local_70 + iVar15 * 2) != puVar3);
      local_70 = local_70 + 1;
    } while (local_70 < local_6c);
  }
  return;
}

