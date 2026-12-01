// rea decompile_all
// name: FUN_001c7a30
// address: 0x1c7a30
// body: available
// range: 0x1c7a30-0x1c7aeb inclusive
// range: 0x1c7af8-0x1c82d5 inclusive
// range: 0x1c82e2-0x1c82e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c82e2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7a30(int *param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7,undefined4 *param_8,char param_9)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  void *__dest;
  double *pdVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
  undefined4 *puVar15;
  double *pdVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint in_fpscr;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined8 uVar29;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  
  FUN_001c5a20();
  puVar17 = (uint *)param_1[6];
  uVar20 = *puVar17;
  if ((uVar20 & 1) == 0) {
    pdVar9 = (double *)*param_2;
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    iVar22 = iVar6 + -1;
    if (iVar22 < 1) {
      dVar27 = 0.0;
      dVar25 = *pdVar9;
    }
    else {
      dVar25 = *pdVar9;
      if (iVar6 < 6) {
        dVar27 = 0.0;
        iVar14 = 0;
        dVar28 = dVar25;
      }
      else {
        dVar27 = 0.0;
        iVar14 = 0;
        pdVar16 = pdVar9;
        dVar28 = dVar25;
        do {
          pdVar13 = pdVar16 + 1;
          iVar14 = iVar14 + 4;
          pdVar3 = pdVar16 + 2;
          pdVar4 = pdVar16 + 3;
          HintPreloadData(pdVar16 + 0x12);
          pdVar16 = pdVar16 + 4;
          dVar26 = dVar28 - *pdVar13;
          dVar28 = *pdVar16;
          dVar27 = ABS(*pdVar4 - dVar28) +
                   ABS(*pdVar3 - *pdVar4) + ABS(*pdVar13 - *pdVar3) + ABS(dVar26) + dVar27;
        } while (iVar14 != (iVar6 - 6U & 0xfffffffc) + 4);
      }
      iVar14 = iVar14 + 1;
      pdVar16 = pdVar9 + iVar14;
      while( true ) {
        dVar26 = *pdVar16;
        pdVar16 = pdVar16 + 1;
        dVar27 = dVar27 + ABS(dVar28 - dVar26);
        if (iVar22 <= iVar14) break;
        iVar14 = iVar14 + 1;
        dVar28 = dVar26;
      }
    }
    pdVar16 = (double *)*param_1;
    uVar8 = uVar20 & 2;
    dVar26 = pdVar9[iVar22];
    uVar20 = uVar20 | 1;
    dVar28 = (double)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    *puVar17 = uVar20;
    dVar28 = (ABS(dVar26 - dVar25) + dVar27) / dVar28;
    *pdVar16 = dVar28;
    if (uVar8 == 0) goto LAB_001c80c4;
  }
  else if ((uVar20 & 2) == 0) {
    pdVar9 = (double *)*param_2;
    pdVar16 = (double *)*param_1;
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    dVar28 = *pdVar16;
    iVar22 = iVar6 + -1;
LAB_001c80c4:
    if (iVar6 < 1) {
      dVar25 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar14 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar14 = 0;
        pdVar13 = pdVar9;
        do {
          dVar27 = *pdVar13;
          iVar14 = iVar14 + 4;
          pdVar3 = pdVar13 + 1;
          pdVar4 = pdVar13 + 2;
          pdVar2 = pdVar13 + 3;
          HintPreloadData(pdVar13 + 0x14);
          pdVar13 = pdVar13 + 4;
          dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28) +
                   (*pdVar3 - dVar28) * (*pdVar3 - dVar28) + (*pdVar4 - dVar28) * (*pdVar4 - dVar28)
                   + (*pdVar2 - dVar28) * (*pdVar2 - dVar28);
        } while (iVar14 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = pdVar9 + iVar14;
      do {
        dVar27 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        iVar14 = iVar14 + 1;
        dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28);
      } while (iVar14 < iVar6);
    }
    *puVar17 = uVar20 | 2;
    dVar28 = (double)VectorUnsignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
    dVar25 = dVar25 / dVar28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar25 < 0.0) {
      sqrt(dVar25);
    }
    pdVar16[1] = SQRT(dVar25);
  }
  FUN_001c4ce8(0,param_1,param_2);
  puVar17 = (uint *)param_1[6];
  uVar20 = *puVar17;
  if ((uVar20 & 8) == 0) {
    FUN_001c4e88(0,param_1,param_2);
    puVar17 = (uint *)param_1[6];
    uVar20 = *puVar17;
  }
  if ((uVar20 & 0x10) == 0) {
    pdVar9 = (double *)*param_2;
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar28 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar28 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar28 = 0.0;
        iVar22 = 0;
        pdVar16 = pdVar9;
        do {
          dVar25 = *pdVar16;
          iVar22 = iVar22 + 4;
          pdVar13 = pdVar16 + 1;
          pdVar3 = pdVar16 + 2;
          pdVar4 = pdVar16 + 3;
          HintPreloadData(pdVar16 + 0x19);
          pdVar16 = pdVar16 + 4;
          dVar28 = dVar28 + dVar25 + *pdVar13 + *pdVar3 + *pdVar4;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = pdVar9 + iVar22;
      do {
        dVar25 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        iVar22 = iVar22 + 1;
        dVar28 = dVar28 + dVar25;
      } while (iVar22 < iVar6);
    }
    uVar20 = uVar20 | 0x10;
    iVar22 = *param_1;
    dVar25 = (double)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    *puVar17 = uVar20;
    *(double *)(iVar22 + 0x20) = dVar28 / dVar25;
  }
  if ((uVar20 & 0x20) == 0) {
    FUN_001c48c0(param_1,param_2);
  }
  FUN_001c4f78(param_1,param_2);
  FUN_001c5020(param_1,param_2,param_3);
  FUN_001c5140(param_1,param_2,param_3);
  FUN_001c5280(param_1,param_2);
  if ((*(uint *)param_1[6] & 0x400) == 0) {
    uVar18 = FUN_001c5280(param_1,param_2);
    dVar28 = (double)CONCAT44(extraout_s1_03,uVar18);
    pdVar9 = (double *)*param_2;
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar25 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar22 = 0;
        pdVar16 = pdVar9;
        do {
          dVar27 = *pdVar16;
          iVar22 = iVar22 + 4;
          pdVar13 = pdVar16 + 1;
          pdVar3 = pdVar16 + 2;
          pdVar4 = pdVar16 + 3;
          HintPreloadData(pdVar16 + 0x14);
          pdVar16 = pdVar16 + 4;
          dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28) +
                   (*pdVar13 - dVar28) * (*pdVar13 - dVar28) +
                   (*pdVar3 - dVar28) * (*pdVar3 - dVar28) + (*pdVar4 - dVar28) * (*pdVar4 - dVar28)
          ;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = pdVar9 + iVar22;
      do {
        dVar27 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        iVar22 = iVar22 + 1;
        dVar25 = dVar25 + (dVar27 - dVar28) * (dVar27 - dVar28);
      } while (iVar22 < iVar6);
    }
    iVar22 = *param_1;
    dVar28 = (double)VectorUnsignedToFloat(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x400;
    dVar25 = dVar25 / dVar28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar25 < 0.0) {
      sqrt(dVar25);
    }
    *(double *)(iVar22 + 0x50) = SQRT(dVar25);
  }
  FUN_001c5320(param_1,param_2);
  FUN_001c5410(param_1,param_2);
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c5e50(param_1,param_2,param_3,&local_3c);
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c5f18(param_1,param_2,param_3,&local_3c);
  puVar19 = (undefined4 *)*param_7;
  uVar18 = param_7[1];
  uVar20 = *(uint *)param_1[6];
  if (-1 < (int)(uVar20 << 0x10)) {
    *(uint *)param_1[6] = uVar20 | 0x8000;
    iVar6 = *param_1;
    local_44 = puVar19;
    local_40 = uVar18;
    uVar23 = FUN_001c5e50(param_1,param_2,param_3,&local_44);
    local_3c = puVar19;
    local_38 = (undefined4 *)uVar18;
    uVar24 = FUN_001c5f18(param_1,param_2,param_3,&local_3c);
    puVar19 = (undefined4 *)*param_7;
    uVar18 = param_7[1];
    *(double *)(iVar6 + 0x78) =
         (double)CONCAT44(extraout_s1,uVar23) / (double)CONCAT44(extraout_s1_00,uVar24);
  }
  local_3c = puVar19;
  local_38 = (undefined4 *)uVar18;
  FUN_001c6308(param_1,param_2,param_3,&local_3c);
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c6548(param_1,param_2,param_3,&local_3c);
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c67d8(param_1,param_2,param_3,&local_3c);
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c5fd0(param_1,param_2,param_3,&local_3c);
  puVar17 = (uint *)param_1[6];
  uVar20 = *puVar17;
  if ((uVar20 & 0x100000) == 0) {
    puVar19 = (undefined4 *)*param_7;
    uVar18 = param_7[1];
    *puVar17 = uVar20 | 0x100000;
    iVar6 = *param_1;
    local_44 = puVar19;
    local_40 = uVar18;
    uVar23 = FUN_001c67d8(param_1,param_2,param_3,&local_44);
    local_3c = puVar19;
    local_38 = (undefined4 *)uVar18;
    uVar18 = FUN_001c5fd0(param_1,param_2,param_3,&local_3c);
    puVar17 = (uint *)param_1[6];
    uVar20 = *puVar17;
    *(double *)(iVar6 + 0xa0) =
         (double)CONCAT44(extraout_s1_01,uVar23) / (double)CONCAT44(extraout_s1_02,uVar18);
  }
  if ((uVar20 & 0x200000) == 0) {
    pdVar9 = (double *)*param_2;
    iVar6 = param_2[1] - (int)pdVar9 >> 3;
    if (iVar6 < 1) {
      dVar28 = 0.0;
    }
    else {
      if (iVar6 < 5) {
        dVar25 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar25 = 0.0;
        iVar22 = 0;
        pdVar16 = pdVar9;
        do {
          iVar22 = iVar22 + 4;
          dVar28 = pdVar16[3];
          if (dVar25 < *pdVar16) {
            dVar25 = *pdVar16;
          }
          if (dVar25 < pdVar16[1]) {
            dVar25 = pdVar16[1];
          }
          if (dVar25 < pdVar16[2]) {
            dVar25 = pdVar16[2];
          }
          uVar8 = in_fpscr & 0xfffffff | (uint)(dVar28 < dVar25) << 0x1f |
                  (uint)(dVar28 == dVar25) << 0x1e;
          in_fpscr = uVar8 | (uint)(NAN(dVar28) || NAN(dVar25)) << 0x1c;
          bVar5 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            dVar25 = dVar28;
          }
          HintPreloadData(pdVar16 + 0x19);
          pdVar16 = pdVar16 + 4;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar16 = pdVar9 + iVar22;
      do {
        dVar28 = *pdVar16;
        pdVar16 = pdVar16 + 1;
        iVar22 = iVar22 + 1;
        uVar8 = in_fpscr & 0xfffffff | (uint)(dVar28 < dVar25) << 0x1f |
                (uint)(dVar28 == dVar25) << 0x1e;
        in_fpscr = uVar8 | (uint)(NAN(dVar28) || NAN(dVar25)) << 0x1c;
        bVar5 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          dVar25 = dVar28;
        }
      } while (iVar22 < iVar6);
      if (iVar6 < 5) {
        dVar28 = 0.0;
        iVar22 = 0;
      }
      else {
        dVar28 = 0.0;
        pdVar16 = pdVar9 + 0xc;
        iVar22 = 0;
        do {
          pdVar13 = pdVar16 + -0xc;
          iVar22 = iVar22 + 4;
          pdVar3 = pdVar16 + -0xb;
          pdVar4 = pdVar16 + -10;
          pdVar2 = pdVar16 + -9;
          HintPreloadData(pdVar16);
          pdVar16 = pdVar16 + 4;
          dVar28 = *pdVar2 / dVar25 +
                   *pdVar4 / dVar25 + *pdVar3 / dVar25 + *pdVar13 / dVar25 + dVar28;
        } while (iVar22 != (iVar6 - 5U & 0xfffffffc) + 4);
      }
      pdVar9 = pdVar9 + iVar22;
      do {
        dVar27 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        iVar22 = iVar22 + 1;
        dVar28 = dVar28 + dVar27 / dVar25;
      } while (iVar22 < iVar6);
    }
    uVar20 = uVar20 | 0x200000;
    iVar22 = *param_1;
    dVar25 = (double)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    *puVar17 = uVar20;
    *(double *)(iVar22 + 0xa8) = dVar28 / dVar25;
  }
  if ((uVar20 & 0x400000) == 0) {
    FUN_001c4a28(param_1,param_2);
  }
  puVar11 = (undefined4 *)param_4[1];
  puVar10 = (undefined4 *)*param_4;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  uVar20 = (int)puVar11 - (int)puVar10;
  local_34 = 0;
  puVar19 = (undefined4 *)0x0;
  if ((int)uVar20 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar20 >> 3)) goto LAB_001c82e2;
    puVar19 = operator_new(uVar20);
    puVar10 = (undefined4 *)*param_4;
    puVar11 = (undefined4 *)param_4[1];
  }
  local_34 = (int)puVar19 + uVar20;
  local_38 = puVar19;
  if (puVar10 != puVar11) {
    puVar7 = puVar10;
    puVar15 = puVar19;
    do {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = *puVar7;
        puVar15[1] = puVar7[1];
      }
      puVar7 = puVar7 + 2;
      puVar15 = puVar15 + 2;
    } while (puVar7 != puVar11);
    local_38 = (undefined4 *)((int)puVar19 + ((int)puVar7 - (int)(puVar10 + 2) & 0xfffffff8U) + 8);
  }
  local_3c = puVar19;
  FUN_001c5578(param_1,&local_3c);
  if (local_3c != (undefined4 *)0x0) {
    operator_delete(local_3c);
  }
  FUN_001c6d80(param_1,param_6,param_5,0);
  uVar20 = *(uint *)param_1[6];
  if ((uVar20 & 0x2000000) == 0) {
    pdVar9 = (double *)*param_2;
    uVar8 = param_2[1] - (int)pdVar9 >> 3;
    if (uVar8 == 0) {
      uVar29 = 0;
    }
    else {
      if (uVar8 < 5) {
        uVar12 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        uVar12 = 0;
        pdVar16 = pdVar9;
        do {
          uVar21 = uVar12 + 5;
          uVar12 = uVar12 + 4;
          uVar1 = in_fpscr & 0xfffffff | (uint)(pdVar16[3] == 22.0) << 0x1e;
          in_fpscr = uVar1 | (uint)(22.0 <= pdVar16[3]) << 0x1d;
          HintPreloadData(pdVar16 + 0x17);
          iVar6 = (uint)(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) +
                  (uint)(pdVar16[1] < 22.0) + iVar6 + (uint)(*pdVar16 < 22.0) +
                  (uint)(pdVar16[2] < 22.0);
          pdVar16 = pdVar16 + 4;
        } while (uVar21 < uVar8 - 3);
      }
      pdVar9 = pdVar9 + uVar12;
      do {
        dVar28 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        uVar12 = uVar12 + 1;
        uVar1 = in_fpscr & 0xfffffff | (uint)(dVar28 == 22.0) << 0x1e;
        in_fpscr = uVar1 | (uint)(22.0 <= dVar28) << 0x1d;
        iVar6 = iVar6 + (uint)(!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0));
      } while (uVar12 < uVar8);
      uVar29 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    }
    iVar6 = *param_1;
    *(uint *)param_1[6] = uVar20 | 0x2000000;
    *(undefined8 *)(iVar6 + 200) = uVar29;
  }
  local_3c = (undefined4 *)*param_7;
  local_38 = (undefined4 *)param_7[1];
  FUN_001c5a78(0,param_1,param_2,param_3,&local_3c);
  FUN_001c76e8(param_1,param_2);
  param_8[1] = *param_8;
  if (param_9 == '\0') {
    puVar10 = (undefined4 *)param_1[4];
  }
  else {
    puVar11 = (undefined4 *)param_1[4];
    puVar10 = (undefined4 *)param_1[3];
    for (puVar19 = puVar10; puVar19 != puVar11; puVar19 = puVar19 + 3) {
      if ((void *)*puVar19 != (void *)0x0) {
        operator_delete((void *)*puVar19);
      }
    }
    param_1[4] = (int)puVar10;
  }
  if ((undefined4 *)param_1[5] == puVar10) {
    FUN_001a6280(param_1 + 3,param_1);
  }
  else {
    iVar6 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      iVar22 = param_1[1];
      iVar6 = *param_1;
      *puVar10 = 0;
      puVar10[1] = 0;
      uVar20 = iVar22 - iVar6;
      puVar10[2] = 0;
      __dest = (void *)0x0;
      if ((int)uVar20 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar20 >> 3)) {
LAB_001c82e2:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar20);
      }
      *puVar10 = __dest;
      puVar10[2] = uVar20 + (int)__dest;
      puVar10[1] = __dest;
      uVar20 = param_1[1] - *param_1;
      if (uVar20 >> 3 != 0) {
        __dest = memmove(__dest,(void *)*param_1,uVar20);
      }
      puVar10[1] = (int)__dest + uVar20;
      iVar6 = param_1[4];
    }
    param_1[4] = iVar6 + 0xc;
  }
  FUN_001a5920(param_8,param_1);
  return;
}

