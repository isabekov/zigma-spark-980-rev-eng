// rea decompile_all
// name: FUN_0033c560
// address: 0x33c560
// body: available
// range: 0x33c560-0x33ce3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x33ce32 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0033c560(int param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int *piVar19;
  int *piVar18;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined2 *puVar24;
  float *pfVar25;
  uint in_fpscr;
  uint uVar26;
  float fVar27;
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
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  uint uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  int local_1188;
  int local_1184;
  int local_116c;
  float *local_1168;
  int *local_1160;
  int local_1158;
  float **local_1154;
  int local_1150;
  int local_1130 [16];
  float *local_10f0 [4];
  float *local_10e0;
  float *local_10dc;
  float *local_10d8;
  float *local_10d4;
  float *local_10d0;
  float *local_10cc;
  float *local_10c8;
  float *local_10c4;
  float *local_10c0;
  float *local_10bc;
  float *local_10b8;
  float *local_10b4;
  int local_10b0 [16];
  float *local_1070;
  uint local_106c;
  float afStack_1068 [1037];
  
  local_1070 = afStack_1068;
  local_116c = *(int *)(param_1 + 0x94);
  uVar13 = *(int *)(param_1 + 0x8c) + 0xfU & 0xfffffff0;
  local_106c = local_116c * uVar13;
  iVar22 = ((*(uint *)(param_1 + 4) & 0xfff) >> 3) + 1;
  if (local_106c < 0x409) {
    local_106c = 0x408;
  }
  else {
    if (0x1ffffffe < local_106c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    local_1070 = operator_new__(local_106c * 4);
    local_116c = *(int *)(param_1 + 0x94);
  }
  pfVar25 = local_1070;
  memset(local_1130,0,0x40);
  memset(local_10f0,0,0x40);
  if (0 < local_116c) {
    memset(local_10b0,0xff,local_116c << 2);
    local_10f0[0] = pfVar25;
    if ((((((local_116c != 1) && (local_10f0[1] = pfVar25 + uVar13, local_116c != 2)) &&
          (local_10f0[2] = pfVar25 + uVar13 * 2, local_116c != 3)) &&
         ((local_10f0[3] = pfVar25 + uVar13 * 3, local_116c != 4 &&
          (local_10e0 = pfVar25 + uVar13 * 4, local_116c != 5)))) &&
        (((local_10dc = pfVar25 + uVar13 * 5, local_116c != 6 &&
          ((local_10d8 = pfVar25 + uVar13 * 6, local_116c != 7 &&
           (local_10d4 = pfVar25 + uVar13 * 7, local_116c != 8)))) &&
         (local_10d0 = pfVar25 + uVar13 * 8, local_116c != 9)))) &&
       ((((local_10cc = pfVar25 + uVar13 * 9, local_116c != 10 &&
          (local_10c8 = pfVar25 + uVar13 * 10, local_116c != 0xb)) &&
         (local_10c4 = pfVar25 + uVar13 * 0xb, local_116c != 0xc)) &&
        (((local_10c0 = pfVar25 + uVar13 * 0xc, local_116c != 0xd &&
          (local_10bc = pfVar25 + uVar13 * 0xd, local_116c != 0xe)) &&
         (local_10b8 = pfVar25 + uVar13 * 0xe, local_116c != 0xf)))))) {
      local_10b4 = pfVar25 + uVar13 * 0xf;
    }
  }
  local_1158 = *param_2;
  local_1184 = param_2[1];
  local_1168 = (float *)(*(int *)(param_1 + 0x80) + local_116c * local_1158 * 4);
  if (local_1158 < local_1184) {
    local_1150 = local_1158 << 2;
    do {
      if (local_116c < 1) {
LAB_0033c8ec:
        iVar14 = *(int *)(param_1 + 0x8c);
      }
      else {
        iVar23 = *(int *)(*(int *)(param_1 + 0x78) + local_1150) - local_116c / 2;
        iVar14 = 0;
        local_1188 = local_116c;
        iVar21 = 0;
        do {
          iVar23 = iVar23 + 1;
          iVar2 = iVar14;
          if (iVar23 < 0) {
            if (iVar14 < iVar21) {
              iVar2 = iVar21;
            }
            iVar16 = 0;
            if (iVar2 < local_116c) goto LAB_0033c78a;
LAB_0033c8d0:
            iVar14 = iVar2;
          }
          else {
            if (iVar23 < *(int *)(param_1 + 0x88)) {
              iVar16 = iVar23;
            }
            else {
              iVar16 = *(int *)(param_1 + 0x88) + -1;
            }
            if (iVar14 < iVar21) {
              iVar2 = iVar21;
            }
            if (local_116c <= iVar2) goto LAB_0033c8d0;
LAB_0033c78a:
            if (iVar16 == local_10b0[iVar2]) {
              iVar14 = iVar2;
LAB_0033c8a2:
              if (iVar21 < iVar14) {
LAB_0033c8a6:
                memcpy(local_10f0[iVar21],local_10f0[iVar14],uVar13 << 2);
              }
            }
            else {
              iVar14 = iVar2 + 1;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 2;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 3;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 4;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 5;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 6;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 7;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 8;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 9;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 10;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0xb;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0xc;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0xd;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0xe;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0xf;
              if (local_116c <= iVar14) goto LAB_0033c88a;
              if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a2;
              iVar14 = iVar2 + 0x10;
              if (iVar14 < local_116c) {
                if (iVar16 == local_10b0[iVar14]) goto LAB_0033c8a6;
                iVar14 = iVar2 + 0x11;
              }
            }
          }
LAB_0033c88a:
          local_116c = *(int *)(param_1 + 0x94);
          if ((local_116c == iVar14) && (iVar21 <= local_1188)) {
            local_1188 = iVar21;
          }
          iVar2 = *(int *)(param_1 + 0x34);
          iVar3 = *(int *)(param_1 + 0x14);
          local_10b0[iVar21] = iVar16;
          local_1130[iVar21] = iVar2 * iVar16 + iVar3;
          iVar21 = iVar21 + 1;
        } while (iVar21 < local_116c);
        if (local_116c <= local_1188) {
          local_1184 = param_2[1];
          goto LAB_0033c8ec;
        }
        iVar2 = *(int *)(param_1 + 0x74);
        pfVar25 = *(float **)(param_1 + 0x7c);
        iVar16 = *(int *)(param_1 + 0x9c);
        uVar26 = *(uint *)(param_1 + 0x84);
        iVar21 = *(int *)(param_1 + 0x8c);
        local_1160 = local_1130 + local_1188 + -1;
        iVar23 = *(int *)(param_1 + 0x98);
        local_1154 = local_10f0 + local_1188 + -1;
        do {
          local_1160 = local_1160 + 1;
          iVar5 = *local_1160;
          local_1154 = local_1154 + 1;
          pfVar10 = *local_1154;
          iVar3 = 0;
          iVar14 = iVar23;
          while( true ) {
            for (; iVar3 < iVar14; iVar3 = iVar3 + 1) {
              fVar34 = 0.0;
              pfVar9 = pfVar25 + 8;
              uVar50 = iVar22 * -3 + *(int *)(iVar2 + iVar3 * 4);
              do {
                uVar11 = uVar50;
                if (uVar26 <= uVar50) {
                  for (; (int)uVar11 < 0; uVar11 = uVar11 + iVar22) {
                  }
                  for (; (int)uVar26 <= (int)uVar11; uVar11 = uVar11 - iVar22) {
                  }
                }
                uVar50 = uVar50 + iVar22;
                fVar35 = *pfVar25;
                pfVar25 = pfVar25 + 1;
                fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + uVar11 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar34 = fVar34 + fVar36 * fVar35;
              } while (pfVar9 != pfVar25);
              pfVar10[iVar3] = fVar34;
              pfVar25 = pfVar9;
            }
            if (iVar21 == iVar14) break;
            iVar14 = iVar21;
            if (iVar3 < iVar16) {
              pfVar15 = pfVar10 + iVar3;
              piVar18 = (int *)(iVar2 + iVar3 * 4);
              pfVar9 = pfVar25;
              do {
                piVar19 = piVar18 + 1;
                iVar12 = *piVar18;
                fVar41 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar5 + (iVar12 + iVar22 * -2) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar37 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar5 + (iVar22 * -3 + iVar12) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar39 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + (iVar12 - iVar22) * 2)
                                                    ,(byte)(in_fpscr >> 0x16) & 3);
                fVar35 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + (iVar22 + iVar12) * 2)
                                                    ,(byte)(in_fpscr >> 0x16) & 3);
                fVar34 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar5 + iVar12 * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar36 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar5 + (iVar12 + iVar22 * 2) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar38 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar5 + (iVar12 + iVar22 * 3) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar40 = (float)VectorSignedToFloat((uint)*(ushort *)
                                                           (iVar5 + (iVar12 + iVar22 * 4) * 2),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                *pfVar15 = fVar41 * pfVar9[1] + fVar37 * *pfVar9 + fVar39 * pfVar9[2] +
                           fVar34 * pfVar9[3] + fVar35 * pfVar9[4] + fVar36 * pfVar9[5] +
                           fVar38 * pfVar9[6] + fVar40 * pfVar9[7];
                pfVar15 = pfVar15 + 1;
                piVar18 = piVar19;
                pfVar9 = pfVar9 + 8;
              } while ((int *)(iVar2 + iVar16 * 4) != piVar19);
              pfVar25 = pfVar25 + (iVar16 - iVar3) * 8;
              iVar3 = iVar16;
            }
          }
          pfVar25 = pfVar25 + iVar14 * -8;
        } while (local_1130 + local_116c + -1 != local_1160);
        local_1184 = param_2[1];
      }
      puVar8 = (undefined2 *)(*(int *)(param_1 + 0x6c) * local_1158 + *(int *)(param_1 + 0x4c));
      if (iVar14 + -3 < 1) {
        iVar21 = 0;
      }
      else {
        fVar34 = *local_1168;
        fVar35 = local_1168[1];
        pfVar4 = local_10f0[0] + 0xb;
        fVar36 = local_1168[2];
        pfVar6 = local_10f0[1] + 0xb;
        fVar37 = local_1168[3];
        fVar38 = local_1168[4];
        fVar39 = local_1168[5];
        fVar40 = local_1168[6];
        fVar41 = local_1168[7];
        iVar21 = 0;
        pfVar25 = local_10d4;
        pfVar10 = local_10d8;
        pfVar9 = local_10dc;
        pfVar15 = local_10e0;
        puVar24 = puVar8;
        pfVar17 = local_10f0[3];
        pfVar20 = local_10f0[2];
        do {
          fVar28 = pfVar6[-10];
          fVar42 = pfVar6[-9];
          fVar49 = pfVar6[-8];
          fVar27 = pfVar4[-10];
          fVar43 = pfVar4[-9];
          fVar51 = pfVar4[-8];
          fVar29 = pfVar20[1];
          fVar44 = pfVar20[2];
          fVar52 = pfVar20[3];
          fVar30 = pfVar17[1];
          fVar45 = pfVar17[2];
          fVar53 = pfVar17[3];
          fVar31 = pfVar15[1];
          fVar46 = pfVar15[2];
          fVar54 = pfVar15[3];
          fVar32 = pfVar9[1];
          fVar47 = pfVar9[2];
          fVar55 = pfVar9[3];
          fVar59 = pfVar10[1];
          fVar58 = pfVar10[2];
          fVar57 = pfVar10[3];
          fVar33 = pfVar25[1];
          fVar48 = pfVar25[2];
          HintPreloadData(pfVar4);
          HintPreloadData(pfVar6);
          fVar56 = pfVar25[3];
          uVar26 = VectorFloatToSigned((double)(fVar35 * pfVar6[-0xb] + fVar34 * pfVar4[-0xb] +
                                                fVar36 * *pfVar20 + fVar37 * *pfVar17 +
                                                fVar38 * *pfVar15 + fVar39 * *pfVar9 +
                                                fVar40 * *pfVar10 + fVar41 * *pfVar25),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar26 < 0x10000) {
            uVar7 = (undefined2)uVar26;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar26 < 1) {
              uVar7 = 0;
            }
          }
          *puVar24 = uVar7;
          uVar26 = VectorFloatToSigned((double)(fVar35 * fVar28 + fVar34 * fVar27 + fVar36 * fVar29
                                                + fVar37 * fVar30 + fVar38 * fVar31 +
                                                fVar39 * fVar32 + fVar40 * fVar59 + fVar41 * fVar33)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar26 < 0x10000) {
            uVar7 = (undefined2)uVar26;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar26 < 1) {
              uVar7 = 0;
            }
          }
          puVar24[1] = uVar7;
          uVar26 = VectorFloatToSigned((double)(fVar35 * fVar42 + fVar34 * fVar43 + fVar36 * fVar44
                                                + fVar37 * fVar45 + fVar38 * fVar46 +
                                                fVar39 * fVar47 + fVar40 * fVar58 + fVar41 * fVar48)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar26 < 0x10000) {
            uVar7 = (undefined2)uVar26;
          }
          else {
            uVar7 = 0xffff;
            if ((int)uVar26 < 1) {
              uVar7 = 0;
            }
          }
          puVar24[2] = uVar7;
          uVar50 = VectorFloatToSigned((double)(fVar35 * fVar49 + fVar34 * fVar51 + fVar36 * fVar52
                                                + fVar37 * fVar53 + fVar38 * fVar54 +
                                                fVar39 * fVar55 + fVar40 * fVar57 + fVar41 * fVar56)
                                       ,(byte)(in_fpscr >> 0x16) & 3);
          uVar26 = uVar50;
          if ((0xffff < uVar50) && (uVar26 = 0xffffffff, (int)uVar50 < 1)) {
            uVar26 = 0;
          }
          puVar24[3] = (short)uVar26;
          iVar21 = iVar21 + 4;
          pfVar4 = pfVar4 + 4;
          pfVar6 = pfVar6 + 4;
          pfVar20 = pfVar20 + 4;
          pfVar17 = pfVar17 + 4;
          pfVar15 = pfVar15 + 4;
          pfVar9 = pfVar9 + 4;
          pfVar10 = pfVar10 + 4;
          pfVar25 = pfVar25 + 4;
          puVar24 = puVar24 + 4;
        } while (iVar21 < iVar14 + -3);
        iVar21 = (iVar14 - 4U & 0xfffffffc) + 4;
      }
      if (iVar21 < iVar14) {
        pfVar9 = local_10f0[0] + iVar21;
        pfVar4 = local_10f0[1] + iVar21;
        pfVar15 = local_10f0[3] + iVar21;
        pfVar17 = local_10f0[2] + iVar21;
        pfVar25 = local_10e0 + iVar21;
        fVar34 = *local_1168;
        pfVar10 = local_10dc + iVar21;
        uVar1 = *(undefined8 *)(local_1168 + 1);
        pfVar6 = local_10d8 + iVar21;
        pfVar20 = local_10d4 + iVar21;
        fVar35 = local_1168[3];
        fVar36 = local_1168[4];
        fVar37 = local_1168[5];
        fVar38 = local_1168[6];
        fVar39 = local_1168[7];
        puVar8 = puVar8 + iVar21;
        do {
          while( true ) {
            fVar30 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            fVar31 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            fVar40 = *pfVar17;
            pfVar17 = pfVar17 + 1;
            fVar41 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            fVar27 = *pfVar25;
            pfVar25 = pfVar25 + 1;
            fVar28 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            fVar29 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            fVar32 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            uVar26 = VectorFloatToSigned((double)(fVar30 * (float)uVar1 + fVar31 * fVar34 +
                                                  fVar40 * (float)((ulonglong)uVar1 >> 0x20) +
                                                  fVar41 * fVar35 + fVar27 * fVar36 +
                                                  fVar28 * fVar37 + fVar29 * fVar38 +
                                                 fVar32 * fVar39),(byte)(in_fpscr >> 0x16) & 3);
            if (uVar26 < 0x10000) break;
            uVar7 = 0xffff;
            if ((int)uVar26 < 1) {
              uVar7 = 0;
            }
            *puVar8 = uVar7;
            puVar8 = puVar8 + 1;
            if (local_10f0[0] + iVar14 == pfVar9) goto LAB_0033cbf0;
          }
          *puVar8 = (short)uVar26;
          puVar8 = puVar8 + 1;
        } while (local_10f0[0] + iVar14 != pfVar9);
      }
LAB_0033cbf0:
      local_1168 = local_1168 + local_116c;
      local_1158 = local_1158 + 1;
      local_1150 = local_1150 + 4;
    } while (local_1158 < local_1184);
    pfVar25 = local_1070;
  }
  else {
  }
  if (pfVar25 != (float *)0x0 && pfVar25 != afStack_1068) {
    operator_delete__(pfVar25);
  }
  return;
}

