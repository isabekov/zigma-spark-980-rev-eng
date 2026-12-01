// rea decompile_all
// name: FUN_00263770
// address: 0x263770
// body: available
// range: 0x263770-0x2637d5 inclusive
// range: 0x263832-0x264cb1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x264c90 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264c9a to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264ca4 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x264cae to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00263b16) */

void FUN_00263770(int param_1)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint extraout_r2;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint extraout_r3;
  double *pdVar14;
  int iVar15;
  uint uVar16;
  double *pdVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint *puVar20;
  int iVar21;
  undefined4 *puVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  double dVar31;
  uint local_58;
  uint local_48;
  uint local_44;
  double local_40;
  uint local_38;
  uint uStack_34;
  undefined8 local_30;
  
  piVar19 = *(int **)(param_1 + 0x14);
  *(ushort *)((int)piVar19 + 0x22) = *(ushort *)((int)piVar19 + 0x22) | 8;
LAB_00263794:
  iVar29 = piVar19[4];
  puVar20 = (uint *)piVar19[5];
  iVar9 = *(int *)*piVar19;
  iVar10 = *(int *)(*(int *)(iVar9 + 0xc) + 0x2c);
LAB_002637aa:
  piVar19[5] = (int)(puVar20 + 1);
  uVar16 = *puVar20;
  if ((*(uint *)(param_1 + 0x70) & 0xc) != 0) {
    FUN_0025bf3c(param_1);
    iVar29 = piVar19[4];
  }
  uVar24 = (uVar16 & 0x3fff) >> 6;
  iVar21 = uVar24 * 0x10;
  pdVar14 = (double *)(iVar29 + iVar21);
  switch(uVar16 & 0x3f) {
  case 0:
    puVar20 = (uint *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    uVar16 = puVar20[1];
    uVar24 = puVar20[2];
    uVar25 = puVar20[3];
    *(uint *)pdVar14 = *puVar20;
    *(uint *)((int)pdVar14 + 4) = uVar16;
    *(uint *)(pdVar14 + 1) = uVar24;
    *(uint *)((int)pdVar14 + 0xc) = uVar25;
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 1:
    puVar20 = (uint *)(iVar10 + (uVar16 >> 0xe) * 0x10);
    uVar16 = puVar20[1];
    uVar24 = puVar20[2];
    uVar25 = puVar20[3];
    *(uint *)pdVar14 = *puVar20;
    *(uint *)((int)pdVar14 + 4) = uVar16;
    *(uint *)(pdVar14 + 1) = uVar24;
    *(uint *)((int)pdVar14 + 0xc) = uVar25;
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 2:
    puVar13 = (uint *)piVar19[5];
    puVar20 = puVar13 + 1;
    piVar19[5] = (int)puVar20;
    puVar13 = (uint *)(iVar10 + (*puVar13 >> 6) * 0x10);
    uVar16 = puVar13[1];
    uVar24 = puVar13[2];
    uVar25 = puVar13[3];
    *(uint *)pdVar14 = *puVar13;
    *(uint *)((int)pdVar14 + 4) = uVar16;
    *(uint *)(pdVar14 + 1) = uVar24;
    *(uint *)((int)pdVar14 + 0xc) = uVar25;
    goto LAB_002637aa;
  case 3:
    *(uint *)(iVar29 + iVar21) = uVar16 >> 0x17;
    *(uint *)(pdVar14 + 1) = 1;
    if ((uVar16 & 0x7fffff) >> 0xe != 0) goto LAB_0026405a;
    break;
  case 4:
    uVar16 = uVar16 >> 0x17;
    do {
      *(uint *)(pdVar14 + 1) = 0;
      bVar30 = uVar16 != 0;
      pdVar14 = pdVar14 + 2;
      uVar16 = uVar16 - 1;
    } while (bVar30);
    break;
  case 5:
    puVar20 = (uint *)**(undefined4 **)(iVar9 + ((uVar16 >> 0x17) + 4) * 4);
    uVar16 = puVar20[1];
    uVar24 = puVar20[2];
    uVar25 = puVar20[3];
    *(uint *)pdVar14 = *puVar20;
    *(uint *)((int)pdVar14 + 4) = uVar16;
    *(uint *)(pdVar14 + 1) = uVar24;
    *(uint *)((int)pdVar14 + 0xc) = uVar25;
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 6:
    puVar20 = (uint *)**(undefined4 **)(iVar9 + ((uVar16 >> 0x17) + 4) * 4);
    if (-1 < (int)((uVar16 >> 0xe) << 0x17)) goto LAB_00263f78;
LAB_00263f40:
    puVar11 = (undefined4 *)(iVar10 + (uVar16 >> 0xe & 0xff) * 0x10);
    if (puVar20[2] == 0x45) goto LAB_00263f4e;
LAB_00263f86:
    puVar13 = (uint *)0x0;
    goto LAB_00263f8e;
  case 7:
    puVar20 = (uint *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    if ((int)((uVar16 >> 0xe) << 0x17) < 0) goto LAB_00263f40;
LAB_00263f78:
    puVar11 = (undefined4 *)(iVar29 + (uVar16 >> 0xe & 0x1ff) * 0x10);
    if (puVar20[2] != 0x45) goto LAB_00263f86;
LAB_00263f4e:
    puVar13 = (uint *)FUN_00261ac4(*puVar20,puVar11);
    if (puVar13[2] != 0) goto LAB_00263f5a;
    goto LAB_00263f8e;
  case 8:
    pdVar14 = (double *)**(undefined4 **)(iVar9 + (uVar24 + 4) * 4);
    if ((int)uVar16 < 0) goto LAB_00263ea6;
LAB_00263f2e:
    iVar21 = iVar29 + (uVar16 >> 0x17) * 0x10;
    goto LAB_00263eb0;
  case 9:
    uVar24 = *(uint *)((int)pdVar14 + 4);
    uVar25 = *(uint *)(pdVar14 + 1);
    uVar28 = *(uint *)((int)pdVar14 + 0xc);
    puVar11 = *(undefined4 **)(iVar9 + ((uVar16 >> 0x17) + 4) * 4);
    puVar20 = (uint *)*puVar11;
    *puVar20 = *(uint *)pdVar14;
    puVar20[1] = uVar24;
    puVar20[2] = uVar25;
    puVar20[3] = uVar28;
    if (((int)(uVar25 << 0x19) < 0) && (puVar20 == puVar11 + 2)) {
      FUN_0025e284(param_1,puVar11);
      puVar20 = (uint *)piVar19[5];
      goto LAB_002637aa;
    }
    break;
  case 10:
    if (-1 < (int)uVar16) goto LAB_00263f2e;
LAB_00263ea6:
    iVar21 = iVar10 + (uVar16 >> 0x17 & 0xfffffeff) * 0x10;
LAB_00263eb0:
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar16 << 0x17) < 0) {
      piVar8 = (int *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      piVar8 = (int *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (*(uint *)(pdVar14 + 1) == 0x45) {
      piVar23 = (int *)FUN_00261ac4(*(uint *)pdVar14,iVar21);
      if (piVar23[2] != 0) {
        if (((piVar8[2] << 0x19 < 0) && ((int)((uint)*(byte *)(*(uint *)pdVar14 + 5) << 0x1d) < 0))
           && ((*(byte *)(*piVar8 + 5) & 3) != 0)) {
          FUN_0025e270(param_1);
        }
        iVar21 = piVar8[1];
        iVar27 = piVar8[2];
        iVar26 = piVar8[3];
        *piVar23 = *piVar8;
        piVar23[1] = iVar21;
        piVar23[2] = iVar27;
        piVar23[3] = iVar26;
        puVar20 = (uint *)piVar19[5];
        goto LAB_002637aa;
      }
    }
    else {
      piVar23 = (int *)0x0;
    }
    FUN_00262cd4(param_1,pdVar14,iVar21,piVar8,piVar23);
    goto LAB_00263ba6;
  case 0xb:
    uVar24 = (uVar16 & 0x7fffff) >> 0xe;
    uVar4 = FUN_002619a4(param_1);
    *(undefined4 *)(iVar29 + iVar21) = uVar4;
    *(uint *)(pdVar14 + 1) = 0x45;
    if (uVar16 >> 0x17 != 0 || uVar24 != 0) {
      uVar7 = FUN_0025e880(uVar16 >> 0x17);
      uVar12 = FUN_0025e880(uVar24);
      FUN_00261bec(param_1,uVar4,uVar7,uVar12);
    }
    goto LAB_00263f00;
  case 0xc:
    uVar24 = uVar16 >> 0xe;
    puVar20 = (uint *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    if ((int)(uVar24 << 0x17) < 0) {
      puVar11 = (undefined4 *)(iVar10 + (uVar24 & 0xff) * 0x10);
    }
    else {
      puVar11 = (undefined4 *)(iVar29 + (uVar24 & 0x1ff) * 0x10);
    }
    uVar16 = puVar20[1];
    uVar24 = puVar20[2];
    uVar25 = puVar20[3];
    uVar4 = *puVar11;
    *(uint *)(pdVar14 + 2) = *puVar20;
    *(uint *)((int)pdVar14 + 0x14) = uVar16;
    *(uint *)(pdVar14 + 3) = uVar24;
    *(uint *)((int)pdVar14 + 0x1c) = uVar25;
    if (puVar20[2] == 0x45) {
      puVar13 = (uint *)FUN_00261a70(*puVar20,uVar4);
      if (puVar13[2] == 0) goto LAB_00263f8e;
LAB_00263f5a:
      uVar16 = puVar13[1];
      uVar24 = puVar13[2];
      uVar25 = puVar13[3];
      *(uint *)pdVar14 = *puVar13;
      *(uint *)((int)pdVar14 + 4) = uVar16;
      *(uint *)(pdVar14 + 1) = uVar24;
      *(uint *)((int)pdVar14 + 0xc) = uVar25;
      puVar20 = (uint *)piVar19[5];
    }
    else {
      puVar13 = (uint *)0x0;
LAB_00263f8e:
      FUN_00262bf8(param_1,puVar20,puVar11,pdVar14,puVar13);
      iVar29 = piVar19[4];
      puVar20 = (uint *)piVar19[5];
    }
    goto LAB_002637aa;
  case 0xd:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 0x13) {
      if (*(uint *)(pdVar17 + 1) != 0x13) goto LAB_0026470e;
      uVar25 = *puVar20;
      uVar28 = puVar20[1];
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
      *(uint *)(pdVar14 + 1) = 0x13;
      *(uint *)pdVar14 = uVar25 + uVar16;
      *(uint *)((int)pdVar14 + 4) = uVar28 + uVar24 + (uint)CARRY4(uVar25,uVar16);
    }
    else {
      if (puVar20[2] != 3) {
LAB_0026470e:
        iVar21 = FUN_00262ac4(puVar20,&local_38);
        if (iVar21 != 0) goto LAB_00263e46;
LAB_0026471c:
        uVar4 = 6;
        goto LAB_002645a2;
      }
      local_38 = *puVar20;
      uStack_34 = puVar20[1];
LAB_00263e46:
      if (*(uint *)(pdVar17 + 1) == 3) {
        dVar31 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) goto LAB_0026471c;
        dVar31 = local_30;
      }
      *(uint *)(pdVar14 + 1) = 3;
      *pdVar14 = (double)CONCAT44(uStack_34,local_38) + dVar31;
    }
    break;
  case 0xe:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 0x13) {
      if (*(uint *)(pdVar17 + 1) != 0x13) goto LAB_00264728;
      uVar25 = *puVar20;
      uVar28 = puVar20[1];
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
      *(uint *)(pdVar14 + 1) = 0x13;
      *(uint *)pdVar14 = uVar25 - uVar16;
      *(uint *)((int)pdVar14 + 4) = (uVar28 - uVar24) - (uint)(uVar25 < uVar16);
    }
    else {
      if (puVar20[2] != 3) {
LAB_00264728:
        iVar21 = FUN_00262ac4(puVar20,&local_38);
        if (iVar21 != 0) goto LAB_0026441a;
LAB_00264736:
        uVar4 = 7;
        goto LAB_002645a2;
      }
      local_38 = *puVar20;
      uStack_34 = puVar20[1];
LAB_0026441a:
      if (*(uint *)(pdVar17 + 1) == 3) {
        dVar31 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) goto LAB_00264736;
        dVar31 = local_30;
      }
      *(uint *)(pdVar14 + 1) = 3;
      *pdVar14 = (double)CONCAT44(uStack_34,local_38) - dVar31;
    }
    break;
  case 0xf:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 0x13) {
      if (*(uint *)(pdVar17 + 1) != 0x13) goto LAB_002646da;
      uVar16 = *(uint *)((int)pdVar17 + 4);
      uVar25 = *puVar20;
      uVar28 = *(uint *)pdVar17;
      uVar24 = puVar20[1];
      *(uint *)(pdVar14 + 1) = 0x13;
      lVar2 = (ulonglong)uVar25 * (ulonglong)uVar28;
      *(uint *)pdVar14 = (uint)lVar2;
      *(uint *)((int)pdVar14 + 4) =
           (int)((ulonglong)lVar2 >> 0x20) + uVar28 * uVar24 + uVar25 * uVar16;
    }
    else {
      if (puVar20[2] != 3) {
LAB_002646da:
        iVar21 = FUN_00262ac4(puVar20,&local_38);
        if (iVar21 != 0) goto LAB_002643ba;
LAB_002646e8:
        uVar4 = 8;
        goto LAB_002645a2;
      }
      local_38 = *puVar20;
      uStack_34 = puVar20[1];
LAB_002643ba:
      if (*(uint *)(pdVar17 + 1) == 3) {
        dVar31 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) goto LAB_002646e8;
        dVar31 = local_30;
      }
      *(uint *)(pdVar14 + 1) = 3;
      *pdVar14 = (double)CONCAT44(uStack_34,local_38) * dVar31;
    }
    break;
  case 0x10:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 0x13) {
      if (*(uint *)(pdVar17 + 1) != 0x13) goto LAB_002646f4;
      uVar25 = *(uint *)pdVar17;
      uVar28 = *(uint *)((int)pdVar17 + 4);
      uVar3 = puVar20[1];
      if (uVar28 + (0xfffffffe < uVar25) == 0 && uVar25 + 1 < 2) {
        if (uVar28 == 0 && uVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0025bdec(param_1,"attempt to perform \'n%%0\'");
        }
        uVar16 = 0;
        uVar24 = 0;
      }
      else {
        __aeabi_ldivmod(*puVar20,uVar3);
        uVar16 = extraout_r2;
        uVar24 = extraout_r3;
        if ((extraout_r2 != 0 || extraout_r3 != 0) && ((int)(uVar28 ^ uVar3) < 0)) {
          uVar16 = uVar25 + extraout_r2;
          uVar24 = uVar28 + extraout_r3 + (uint)CARRY4(uVar25,extraout_r2);
        }
      }
      goto LAB_0026454e;
    }
    if (puVar20[2] != 3) {
LAB_002646f4:
      iVar21 = FUN_00262ac4(puVar20,&local_38);
      if (iVar21 != 0) goto LAB_00264348;
LAB_00264702:
      uVar4 = 9;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_00264348:
    if (*(uint *)(pdVar17 + 1) == 3) {
      local_30 = *pdVar17;
    }
    else {
      iVar21 = FUN_00262ac4(pdVar17,&local_30);
      if (iVar21 == 0) goto LAB_00264702;
    }
    dVar31 = fmod((double)CONCAT44(uStack_34,local_38),local_30);
    if (dVar31 * local_30 < 0.0) {
      dVar31 = dVar31 + local_30;
    }
LAB_002642fc:
    *pdVar14 = dVar31;
    *(uint *)(pdVar14 + 1) = 3;
    break;
  case 0x11:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 3) {
      local_38 = *puVar20;
      uStack_34 = puVar20[1];
LAB_002642e4:
      if (*(uint *)(pdVar17 + 1) == 3) {
        local_30 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) goto LAB_002645a0;
      }
      dVar31 = pow((double)CONCAT44(uStack_34,local_38),local_30);
      goto LAB_002642fc;
    }
    iVar21 = FUN_00262ac4(puVar20,&local_38);
    if (iVar21 != 0) goto LAB_002642e4;
LAB_002645a0:
    uVar4 = 10;
LAB_002645a2:
    FUN_00262338(param_1,puVar20,pdVar17,pdVar14,uVar4);
    iVar29 = piVar19[4];
    break;
  case 0x12:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 3) {
      iVar21 = FUN_00262ac4(puVar20,&local_38);
      if (iVar21 != 0) goto LAB_002641da;
LAB_00264614:
      uVar4 = 0xb;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_002641da:
    if (*(uint *)(pdVar17 + 1) == 3) {
      dVar31 = *pdVar17;
    }
    else {
      iVar21 = FUN_00262ac4(pdVar17,&local_30);
      if (iVar21 == 0) goto LAB_00264614;
      dVar31 = local_30;
    }
    *(uint *)(pdVar14 + 1) = 3;
    *pdVar14 = (double)CONCAT44(uStack_34,local_38) / dVar31;
    break;
  case 0x13:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] == 0x13) {
      if (*(int *)(pdVar17 + 1) != 0x13) goto LAB_002646ac;
      dVar31 = (double)FUN_00263524(param_1);
      *(uint *)(pdVar14 + 1) = 0x13;
      *pdVar14 = dVar31;
    }
    else if (puVar20[2] == 3) {
      local_38 = *puVar20;
      uStack_34 = puVar20[1];
LAB_0026417c:
      if (*(int *)(pdVar17 + 1) == 3) {
        dVar31 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) goto LAB_002646ba;
        dVar31 = local_30;
      }
      dVar31 = floor((double)CONCAT44(uStack_34,local_38) / dVar31);
      *pdVar14 = dVar31;
      *(uint *)(pdVar14 + 1) = 3;
    }
    else {
LAB_002646ac:
      iVar21 = FUN_00262ac4(puVar20,&local_38);
      if (iVar21 != 0) goto LAB_0026417c;
LAB_002646ba:
      FUN_00262338(param_1,puVar20,pdVar17,pdVar14,0xc);
      iVar29 = piVar19[4];
    }
    break;
  case 0x14:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 0x13) {
      iVar21 = FUN_00262b30(puVar20,&local_38,0);
      if (iVar21 != 0) goto LAB_0026411c;
LAB_002645ee:
      uVar4 = 0xd;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_0026411c:
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) goto LAB_002645ee;
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
    }
    *(uint *)(pdVar14 + 1) = 0x13;
    *(uint *)pdVar14 = local_38 & uVar16;
    *(uint *)((int)pdVar14 + 4) = uStack_34 & uVar24;
    break;
  case 0x15:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 0x13) {
      iVar21 = FUN_00262b30(puVar20,&local_38,0);
      if (iVar21 != 0) goto LAB_002640c2;
LAB_002645da:
      uVar4 = 0xe;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_002640c2:
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) goto LAB_002645da;
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
    }
    *(uint *)(pdVar14 + 1) = 0x13;
    *(uint *)pdVar14 = local_38 | uVar16;
    *(uint *)((int)pdVar14 + 4) = uStack_34 | uVar24;
    break;
  case 0x16:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 0x13) {
      iVar21 = FUN_00262b30(puVar20,&local_38,0);
      if (iVar21 != 0) goto LAB_0026451c;
LAB_00264628:
      uVar4 = 0xf;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_0026451c:
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) goto LAB_00264628;
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
    }
    *(uint *)(pdVar14 + 1) = 0x13;
    *(uint *)pdVar14 = local_38 ^ uVar16;
    *(uint *)((int)pdVar14 + 4) = uStack_34 ^ uVar24;
    break;
  case 0x17:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 0x13) {
      iVar21 = FUN_00262b30(puVar20,&local_38,0);
      if (iVar21 != 0) goto LAB_0026449a;
LAB_002645c6:
      uVar4 = 0x10;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_0026449a:
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar24 = *(uint *)((int)pdVar17 + 4);
      uVar16 = *(uint *)pdVar17;
      if ((int)uVar24 < 0) goto LAB_0026475c;
LAB_002644b4:
      if ((int)(uint)(uVar16 < 0x40) <= (int)uVar24) goto LAB_00264a74;
      uVar25 = local_38 << (uVar16 & 0xff);
      uVar24 = uStack_34 << (uVar16 & 0xff) | local_38 << (uVar16 - 0x20 & 0xff) |
               local_38 >> (0x20 - uVar16 & 0xff);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) goto LAB_002645c6;
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
      if (-1 < (longlong)local_30) goto LAB_002644b4;
LAB_0026475c:
      if ((int)((uVar24 + 1) - (uint)(uVar16 < 0xffffffc1)) < 0 ==
          (SBORROW4(uVar24,-1) != SBORROW4(uVar24 + 1,(uint)(uVar16 < 0xffffffc1)))) {
        uVar25 = -uVar16;
        uVar24 = uStack_34 >> (uVar25 & 0xff);
        uVar25 = local_38 >> (uVar25 & 0xff) | uStack_34 << (uVar16 + 0x20 & 0xff) |
                 uStack_34 >> (uVar25 - 0x20 & 0xff);
      }
      else {
LAB_00264a74:
        uVar25 = 0;
        uVar24 = 0;
      }
    }
    *(uint *)pdVar14 = uVar25;
    *(uint *)((int)pdVar14 + 4) = uVar24;
    *(uint *)(pdVar14 + 1) = 0x13;
    break;
  case 0x18:
    uVar24 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar24 << 0x17) < 0) {
      puVar20 = (uint *)(iVar10 + (uVar24 & 0xfffffeff) * 0x10);
    }
    else {
      puVar20 = (uint *)(iVar29 + uVar24 * 0x10);
    }
    if ((int)(uVar16 << 0x17) < 0) {
      pdVar17 = (double *)(iVar10 + (uVar16 & 0xff) * 0x10);
    }
    else {
      pdVar17 = (double *)(iVar29 + (uVar16 & 0x1ff) * 0x10);
    }
    if (puVar20[2] != 0x13) {
      iVar21 = FUN_00262b30(puVar20,&local_38,0);
      if (iVar21 != 0) goto LAB_0026425a;
LAB_00264602:
      uVar4 = 0x11;
      goto LAB_002645a2;
    }
    local_38 = *puVar20;
    uStack_34 = puVar20[1];
LAB_0026425a:
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) goto LAB_00264602;
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
    }
    uVar25 = -uVar16;
    if ((int)uVar24 < (int)(uint)(uVar16 == 0)) {
      if ((int)((uVar24 + 1) - (uint)(uVar16 < 0xffffffc1)) < 0 !=
          (SBORROW4(uVar24,-1) != SBORROW4(uVar24 + 1,(uint)(uVar16 < 0xffffffc1))))
      goto LAB_00264a7a;
      uVar28 = local_38 << (uVar25 & 0xff);
      uVar24 = uStack_34 << (uVar25 & 0xff) | local_38 << (uVar25 - 0x20 & 0xff) |
               local_38 >> (uVar16 + 0x20 & 0xff);
    }
    else if ((int)uVar24 < (int)(uint)(uVar16 < 0x40)) {
      uVar24 = uStack_34 >> (uVar16 & 0xff);
      uVar28 = local_38 >> (uVar16 & 0xff) | uStack_34 << (0x20 - uVar16 & 0xff) |
               uStack_34 >> (uVar16 - 0x20 & 0xff);
    }
    else {
LAB_00264a7a:
      uVar28 = 0;
      uVar24 = 0;
    }
    *(uint *)pdVar14 = uVar28;
    *(uint *)((int)pdVar14 + 4) = uVar24;
    *(uint *)(pdVar14 + 1) = 0x13;
    break;
  case 0x19:
    pdVar17 = (double *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
      *(uint *)(pdVar14 + 1) = 0x13;
      *(uint *)pdVar14 = -uVar16;
      *(uint *)((int)pdVar14 + 4) = -uVar24 - (uint)(uVar16 != 0);
    }
    else {
      if (*(uint *)(pdVar17 + 1) == 3) {
        dVar31 = *pdVar17;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_30);
        if (iVar21 == 0) {
          uVar4 = 0x12;
          goto LAB_00264886;
        }
        dVar31 = local_30;
      }
      *(uint *)(pdVar14 + 1) = 3;
      *pdVar14 = -dVar31;
    }
    break;
  case 0x1a:
    pdVar17 = (double *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    if (*(uint *)(pdVar17 + 1) == 0x13) {
      uVar16 = *(uint *)pdVar17;
      uVar24 = *(uint *)((int)pdVar17 + 4);
    }
    else {
      iVar21 = FUN_00262b30(pdVar17,&local_30,0);
      if (iVar21 == 0) {
        uVar4 = 0x13;
LAB_00264886:
        FUN_00262338(param_1,pdVar17,pdVar17,pdVar14,uVar4);
        iVar29 = piVar19[4];
        break;
      }
      uVar16 = (uint)local_30;
      uVar24 = local_30._4_4_;
    }
    uVar16 = ~uVar16;
    uVar24 = ~uVar24;
LAB_0026454e:
    *(uint *)pdVar14 = uVar16;
    *(uint *)((int)pdVar14 + 4) = uVar24;
    *(uint *)(pdVar14 + 1) = 0x13;
    break;
  case 0x1b:
    piVar8 = (int *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    iVar21 = piVar8[2];
    if (iVar21 == 0) {
      uVar16 = 1;
    }
    else if (iVar21 == 1) {
      uVar16 = (uint)(*piVar8 == 0);
    }
    else {
      uVar16 = 0;
    }
    *(uint *)pdVar14 = uVar16;
    *(uint *)(pdVar14 + 1) = 1;
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 0x1c:
    FUN_0026347c(param_1,pdVar14,iVar29 + (uVar16 >> 0x17) * 0x10);
    iVar29 = piVar19[4];
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 0x1d:
    uVar24 = (uVar16 & 0x7fffff) >> 0xe;
    *(uint *)(param_1 + 0xc) = iVar29 + (uVar24 + 1) * 0x10;
    FUN_002632d4(param_1,(uVar24 - (uVar16 >> 0x17)) + 1);
    iVar29 = piVar19[4];
    puVar22 = (undefined4 *)(iVar21 + iVar29);
    puVar11 = (undefined4 *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    iVar21 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    uVar4 = puVar11[1];
    uVar7 = puVar11[2];
    uVar12 = puVar11[3];
    *puVar22 = *puVar11;
    puVar22[1] = uVar4;
    puVar22[2] = uVar7;
    puVar22[3] = uVar12;
    if (iVar21 < 1) goto LAB_002639f2;
    if (puVar11 <= puVar22) {
      puVar11 = puVar22 + 4;
    }
    *(undefined4 **)(param_1 + 0xc) = puVar11;
    FUN_0025e440(param_1);
    iVar21 = piVar19[1];
    *(int *)(param_1 + 0xc) = iVar21;
    iVar29 = piVar19[4];
    goto LAB_00263de2;
  case 0x1e:
    if (uVar24 != 0) {
      FUN_0025d294(param_1,piVar19[4] + (uVar24 + 0xfffffff) * 0x10);
    }
    puVar20 = (uint *)(piVar19[5] + ((uVar16 >> 0xe) - 0x1ffff) * 4);
    piVar19[5] = (int)puVar20;
    goto LAB_002637aa;
  case 0x1f:
    uVar25 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar25 << 0x17) < 0) {
      iVar21 = iVar10 + (uVar25 & 0xfffffeff) * 0x10;
    }
    else {
      iVar21 = iVar29 + uVar25 * 0x10;
    }
    if ((int)(uVar16 << 0x17) < 0) {
      iVar29 = iVar10 + (uVar16 & 0xff) * 0x10;
    }
    else {
      iVar29 = iVar29 + (uVar16 & 0x1ff) * 0x10;
    }
    uVar16 = FUN_00263148(param_1,iVar21,iVar29);
    puVar20 = (uint *)piVar19[5];
    if (uVar16 == uVar24) goto LAB_00263c74;
LAB_00263bea:
    puVar20 = puVar20 + 1;
    piVar19[5] = (int)puVar20;
    goto LAB_00263bf0;
  case 0x20:
    uVar25 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar25 << 0x17) < 0) {
      iVar21 = iVar10 + (uVar25 & 0xfffffeff) * 0x10;
    }
    else {
      iVar21 = iVar29 + uVar25 * 0x10;
    }
    if ((int)(uVar16 << 0x17) < 0) {
      iVar29 = iVar10 + (uVar16 & 0xff) * 0x10;
    }
    else {
      iVar29 = iVar29 + (uVar16 & 0x1ff) * 0x10;
    }
    uVar16 = FUN_00262e14(param_1,iVar21,iVar29);
    puVar20 = (uint *)piVar19[5];
    if (uVar16 != uVar24) goto LAB_00263bea;
    uVar16 = *puVar20;
    goto joined_r0x00263cf0;
  case 0x21:
    uVar25 = uVar16 >> 0x17;
    uVar16 = uVar16 >> 0xe;
    if ((int)(uVar25 << 0x17) < 0) {
      iVar21 = iVar10 + (uVar25 & 0xfffffeff) * 0x10;
    }
    else {
      iVar21 = iVar29 + uVar25 * 0x10;
    }
    if ((int)(uVar16 << 0x17) < 0) {
      iVar29 = iVar10 + (uVar16 & 0xff) * 0x10;
    }
    else {
      iVar29 = iVar29 + (uVar16 & 0x1ff) * 0x10;
    }
    uVar16 = FUN_00262f90(param_1,iVar21,iVar29);
    puVar20 = (uint *)piVar19[5];
    if (uVar16 != uVar24) goto LAB_00263bea;
LAB_00263c74:
    uVar16 = *puVar20;
joined_r0x00263cf0:
    uVar24 = (uVar16 & 0x3fff) >> 6;
    if (uVar24 != 0) {
      FUN_0025d294(param_1,piVar19[4] + (uVar24 + 0xfffffff) * 0x10);
      puVar20 = (uint *)piVar19[5];
    }
    puVar20 = puVar20 + (uVar16 >> 0xe) + 0x3ffe0002;
    piVar19[5] = (int)puVar20;
LAB_00263bf0:
    iVar29 = piVar19[4];
    goto LAB_002637aa;
  case 0x22:
    uVar24 = *(uint *)(pdVar14 + 1);
    if ((uVar16 & 0x7fffff) >> 0xe != 0) {
      if (uVar24 == 0) goto LAB_0026405a;
      if (uVar24 != 1) goto LAB_00263c1a;
      if (*(uint *)pdVar14 == 0) goto LAB_0026405a;
      puVar20 = (uint *)piVar19[5];
      uVar16 = *puVar20;
joined_r0x00263d6e:
      uVar24 = (uVar16 & 0x3fff) >> 6;
      if (uVar24 != 0) {
        FUN_0025d294(param_1,piVar19[4] + (uVar24 + 0xfffffff) * 0x10);
        puVar20 = (uint *)piVar19[5];
      }
      puVar20 = puVar20 + (uVar16 >> 0xe) + 0x3ffe0002;
      piVar19[5] = (int)puVar20;
      goto LAB_002637aa;
    }
    if ((uVar24 == 0) || ((uVar24 == 1 && (*(uint *)pdVar14 == 0)))) {
LAB_00263c1a:
      puVar20 = (uint *)piVar19[5];
      uVar16 = *puVar20;
      goto joined_r0x00263d6e;
    }
    goto LAB_0026405a;
  case 0x23:
    puVar20 = (uint *)(iVar29 + (uVar16 >> 0x17) * 0x10);
    uVar24 = puVar20[2];
    if ((uVar16 & 0x7fffff) >> 0xe == 0) {
      if ((uVar24 == 0) || ((uVar24 == 1 && (*puVar20 == 0)))) goto LAB_00263c14;
    }
    else if ((uVar24 != 0) && ((uVar24 != 1 || (*puVar20 != 0)))) {
LAB_00263c14:
      uVar16 = puVar20[1];
      uVar24 = puVar20[2];
      uVar25 = puVar20[3];
      *(uint *)pdVar14 = *puVar20;
      *(uint *)((int)pdVar14 + 4) = uVar16;
      *(uint *)(pdVar14 + 1) = uVar24;
      *(uint *)((int)pdVar14 + 0xc) = uVar25;
      goto LAB_00263c1a;
    }
LAB_0026405a:
    puVar20 = (uint *)(piVar19[5] + 4);
    piVar19[5] = (int)puVar20;
    goto LAB_002637aa;
  case 0x24:
    uVar24 = (uVar16 & 0x7fffff) >> 0xe;
    if (uVar16 >> 0x17 != 0) {
      *(double **)(param_1 + 0xc) = pdVar14 + (uVar16 >> 0x17) * 2;
    }
    iVar29 = FUN_0025c570(param_1,pdVar14,uVar24 - 1);
    if (iVar29 != 0) {
      if (uVar24 != 0) {
        *(int *)(param_1 + 0xc) = piVar19[1];
      }
      goto LAB_00263ba6;
    }
    piVar19 = *(int **)(param_1 + 0x14);
    goto LAB_00263794;
  case 0x25:
    if (uVar16 >> 0x17 != 0) {
      *(double **)(param_1 + 0xc) = pdVar14 + (uVar16 >> 0x17) * 2;
    }
    iVar29 = FUN_0025c570(param_1,pdVar14,0xffffffff);
    if (iVar29 != 0) {
LAB_00263ba6:
      iVar29 = piVar19[4];
      puVar20 = (uint *)piVar19[5];
      goto LAB_002637aa;
    }
    puVar11 = *(undefined4 **)(param_1 + 0x14);
    piVar23 = (int *)*puVar11;
    iVar10 = puVar11[4];
    piVar19 = (int *)puVar11[2];
    iVar29 = *piVar19;
    piVar8 = (int *)(iVar10 + (uint)*(byte *)(*(int *)(*piVar23 + 0xc) + 6) * 0x10);
    if (0 < *(int *)(*(int *)(iVar9 + 0xc) + 0x1c)) {
      FUN_0025d294(param_1,piVar19[4]);
      iVar10 = puVar11[4];
    }
    if (piVar23 < piVar8) {
      iVar9 = 0;
      do {
        puVar22 = (undefined4 *)((int)piVar23 + iVar9);
        puVar18 = (undefined4 *)(iVar29 + iVar9);
        uVar4 = puVar22[1];
        uVar7 = puVar22[2];
        uVar12 = puVar22[3];
        iVar9 = iVar9 + 0x10;
        *puVar18 = *puVar22;
        puVar18[1] = uVar4;
        puVar18[2] = uVar7;
        puVar18[3] = uVar12;
      } while ((~(uint)piVar23 + (int)piVar8 & 0xfffffff0) + 0x10 != iVar9);
    }
    uVar1 = *(ushort *)((int)piVar19 + 0x22);
    piVar19[4] = (iVar10 - (int)piVar23) + iVar29;
    iVar29 = (*(int *)(param_1 + 0xc) - (int)piVar23) + iVar29;
    *(int *)(param_1 + 0xc) = iVar29;
    piVar19[1] = iVar29;
    iVar29 = puVar11[5];
    *(ushort *)((int)piVar19 + 0x22) = uVar1 | 0x20;
    piVar19[5] = iVar29;
    *(int **)(param_1 + 0x14) = piVar19;
    goto LAB_00263794;
  case 0x26:
    goto switchD_002637d2_caseD_26;
  case 0x27:
    if (*(uint *)(pdVar14 + 1) == 0x13) {
      uVar6 = *(uint *)(pdVar14 + 4);
      uVar24 = *(uint *)(pdVar14 + 2);
      uVar25 = *(uint *)((int)pdVar14 + 0x14);
      uVar28 = *(uint *)pdVar14 + uVar6;
      uVar3 = *(uint *)((int)pdVar14 + 4) + *(uint *)((int)pdVar14 + 0x24) +
              (uint)CARRY4(*(uint *)pdVar14,uVar6);
      if ((int)*(uint *)((int)pdVar14 + 0x24) < (int)(uint)(uVar6 == 0)) {
        bVar30 = (int)((uVar3 - uVar25) - (uint)(uVar28 < uVar24)) < 0 ==
                 (SBORROW4(uVar3,uVar25) != SBORROW4(uVar3 - uVar25,(uint)(uVar28 < uVar24)));
      }
      else if ((int)((uVar25 - uVar3) - (uint)(uVar24 < uVar28)) < 0 ==
               (SBORROW4(uVar25,uVar3) != SBORROW4(uVar25 - uVar3,(uint)(uVar24 < uVar28)))) {
        bVar30 = true;
      }
      else {
        bVar30 = false;
      }
      if (bVar30) {
        puVar20 = (uint *)(piVar19[5] + ((uVar16 >> 0xe) + 0x3ffe0001) * 4);
        piVar19[5] = (int)puVar20;
        *(uint *)pdVar14 = uVar28;
        *(uint *)((int)pdVar14 + 4) = uVar3;
        *(uint *)(pdVar14 + 6) = uVar28;
        *(uint *)((int)pdVar14 + 0x34) = uVar3;
        *(uint *)(pdVar14 + 7) = 0x13;
        goto LAB_002637aa;
      }
    }
    else {
      dVar31 = pdVar14[4] + *pdVar14;
      if (0.0 < pdVar14[4] || !NAN(dVar31) && !NAN(pdVar14[2])) {
        puVar20 = (uint *)(piVar19[5] + ((uVar16 >> 0xe) + 0x3ffe0001) * 4);
        piVar19[5] = (int)puVar20;
        *pdVar14 = dVar31;
        pdVar14[6] = dVar31;
        *(uint *)(pdVar14 + 7) = 3;
        goto LAB_002637aa;
      }
    }
    break;
  case 0x28:
    pdVar17 = pdVar14 + 2;
    if ((*(uint *)(pdVar14 + 1) == 0x13) && (*(uint *)(pdVar14 + 5) == 0x13)) {
      uVar24 = *(uint *)((int)pdVar14 + 0x24);
      if ((int)uVar24 < 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      iVar21 = FUN_00262b30(pdVar17,&local_48,uVar4);
      if (iVar21 == 0) {
        if (*(uint *)(pdVar14 + 3) == 3) {
          local_30 = pdVar14[2];
          if (local_30 <= 0.0) goto LAB_00264c5e;
LAB_002649ea:
          uVar28 = 0xffffffff;
          local_48 = 0xffffffff;
          uVar25 = 0x7fffffff;
          local_44 = 0x7fffffff;
        }
        else {
          iVar21 = FUN_00262ac4(pdVar17,&local_30);
          if (iVar21 == 0) goto LAB_00263a8a;
          if (0.0 < local_30) goto LAB_002649ea;
LAB_00264c5e:
          uVar24 = ~uVar24;
          uVar28 = 0;
          local_48 = 0;
          local_44 = 0x80000000;
          uVar25 = 0x80000000;
        }
        uVar3 = 0;
        uVar6 = 0;
        if (-1 < (int)uVar24) goto LAB_00264c78;
      }
      else {
        uVar25 = local_44;
        uVar28 = local_48;
LAB_00264c78:
        uVar3 = *(uint *)pdVar14;
        uVar6 = *(uint *)((int)pdVar14 + 4);
      }
      *(uint *)(pdVar14 + 2) = uVar28;
      *(uint *)((int)pdVar14 + 0x14) = uVar25;
      *(uint *)(pdVar14 + 3) = 0x13;
      *(uint *)(pdVar14 + 1) = 0x13;
      *(uint *)pdVar14 = uVar3 - *(uint *)(pdVar14 + 4);
      *(uint *)((int)pdVar14 + 4) =
           (uVar6 - *(uint *)((int)pdVar14 + 0x24)) - (uint)(uVar3 < *(uint *)(pdVar14 + 4));
    }
    else {
LAB_00263a8a:
      if (*(uint *)(pdVar14 + 3) == 3) {
        local_38 = *(uint *)(pdVar14 + 2);
        uStack_34 = *(uint *)((int)pdVar14 + 0x14);
      }
      else {
        iVar21 = FUN_00262ac4(pdVar17,&local_38);
        if (iVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0025bdec(param_1,"\'for\' limit must be a number");
        }
      }
      *(uint *)(pdVar14 + 2) = local_38;
      *(uint *)((int)pdVar14 + 0x14) = uStack_34;
      *(uint *)(pdVar14 + 3) = 3;
      if (*(uint *)(pdVar14 + 5) == 3) {
        local_30 = pdVar14[4];
      }
      else {
        iVar21 = FUN_00262ac4(pdVar14 + 4,&local_30);
        if (iVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0025bdec(param_1,"\'for\' step must be a number");
        }
      }
      pdVar14[4] = local_30;
      *(uint *)(pdVar14 + 5) = 3;
      if (*(uint *)(pdVar14 + 1) == 3) {
        dVar31 = *pdVar14;
      }
      else {
        iVar21 = FUN_00262ac4(pdVar14,&local_40);
        if (iVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0025bdec(param_1,"\'for\' initial value must be a number");
        }
        dVar31 = local_40;
      }
      *(uint *)(pdVar14 + 1) = 3;
      *pdVar14 = dVar31 - local_30;
    }
    puVar20 = (uint *)(piVar19[5] + ((uVar16 >> 0xe) + 0x3ffe0001) * 4);
    piVar19[5] = (int)puVar20;
    goto LAB_002637aa;
  case 0x29:
    *(uint *)(pdVar14 + 10) = *(uint *)(pdVar14 + 4);
    *(uint *)((int)pdVar14 + 0x54) = *(uint *)((int)pdVar14 + 0x24);
    *(uint *)(pdVar14 + 0xb) = *(uint *)(pdVar14 + 5);
    *(uint *)((int)pdVar14 + 0x5c) = *(uint *)((int)pdVar14 + 0x2c);
    *(uint *)(pdVar14 + 8) = *(uint *)(pdVar14 + 2);
    *(uint *)((int)pdVar14 + 0x44) = *(uint *)((int)pdVar14 + 0x14);
    *(uint *)(pdVar14 + 9) = *(uint *)(pdVar14 + 3);
    *(uint *)((int)pdVar14 + 0x4c) = *(uint *)((int)pdVar14 + 0x1c);
    *(uint *)(pdVar14 + 6) = *(uint *)pdVar14;
    *(uint *)((int)pdVar14 + 0x34) = *(uint *)((int)pdVar14 + 4);
    *(uint *)(pdVar14 + 7) = *(uint *)(pdVar14 + 1);
    *(uint *)((int)pdVar14 + 0x3c) = *(uint *)((int)pdVar14 + 0xc);
    *(double **)(param_1 + 0xc) = pdVar14 + 0xc;
    FUN_0025c86c(param_1,pdVar14 + 6,(uVar16 & 0x7fffff) >> 0xe);
    iVar29 = piVar19[4];
    *(int *)(param_1 + 0xc) = piVar19[1];
    puVar13 = (uint *)piVar19[5];
    puVar20 = puVar13 + 1;
    piVar19[5] = (int)puVar20;
    uVar16 = *puVar13;
    pdVar14 = (double *)(iVar29 + ((uVar16 & 0x3fff) >> 6) * 0x10);
    goto LAB_002639fc;
  case 0x2a:
    puVar20 = (uint *)piVar19[5];
LAB_002639fc:
    if (*(uint *)(pdVar14 + 3) != 0) {
      puVar20 = puVar20 + (uVar16 >> 0xe) + 0x3ffe0001;
      *(uint *)pdVar14 = *(uint *)(pdVar14 + 2);
      *(uint *)((int)pdVar14 + 4) = *(uint *)((int)pdVar14 + 0x14);
      *(uint *)(pdVar14 + 1) = *(uint *)(pdVar14 + 3);
      *(uint *)((int)pdVar14 + 0xc) = *(uint *)((int)pdVar14 + 0x1c);
      piVar19[5] = (int)puVar20;
    }
    goto LAB_002637aa;
  case 0x2b:
    uVar24 = (uVar16 & 0x7fffff) >> 0xe;
    uVar16 = uVar16 >> 0x17;
    if (uVar16 == 0) {
      uVar16 = (*(int *)(param_1 + 0xc) - (int)pdVar14 >> 4) - 1;
    }
    if (uVar24 == 0) {
      puVar20 = (uint *)piVar19[5];
      piVar19[5] = (int)(puVar20 + 1);
      uVar24 = *puVar20 >> 6;
    }
    uVar25 = *(uint *)pdVar14;
    uVar28 = (uVar24 - 1) * 0x32;
    uVar24 = uVar16 + uVar28;
    if (*(uint *)(uVar25 + 8) < uVar24) {
      FUN_00261d94(param_1,uVar25,uVar24);
    }
    if (0 < (int)uVar16) {
      pdVar14 = pdVar14 + uVar16 * 2;
      do {
        uVar16 = uVar24 - 1;
        FUN_00261b80(param_1,uVar25,uVar24,0,pdVar14);
        if ((((int)(*(uint *)(pdVar14 + 1) << 0x19) < 0) &&
            ((int)((uint)*(byte *)(uVar25 + 5) << 0x1d) < 0)) &&
           ((*(byte *)(*(uint *)pdVar14 + 5) & 3) != 0)) {
          FUN_0025e270(param_1,uVar25);
        }
        pdVar14 = pdVar14 + -2;
        uVar24 = uVar16;
      } while (uVar16 != uVar28);
    }
LAB_002639f2:
    iVar21 = piVar19[1];
LAB_00263de2:
    *(int *)(param_1 + 0xc) = iVar21;
    puVar20 = (uint *)piVar19[5];
    goto LAB_002637aa;
  case 0x2c:
    iVar27 = *(int *)(*(int *)(*(int *)(iVar9 + 0xc) + 0x34) + (uVar16 >> 0xe) * 4);
    uVar16 = *(uint *)(iVar27 + 0x44);
    iVar21 = *(int *)(iVar27 + 0xc);
    if (uVar16 == 0) {
      iVar26 = *(int *)(iVar27 + 0x40);
      local_58 = FUN_0025d1cc(param_1,iVar21);
      *(int *)(local_58 + 0xc) = iVar27;
      *(uint *)pdVar14 = local_58;
      *(uint *)(pdVar14 + 1) = 0x46;
      if (0 < iVar21) {
LAB_00263924:
        piVar8 = (int *)(local_58 + 0x10);
        iVar15 = 0;
        do {
          if (*(char *)(iVar26 + 4) == '\0') {
            iVar5 = *(int *)(iVar9 + 0x10 + (uint)*(byte *)(iVar26 + 5) * 4);
            *piVar8 = iVar5;
          }
          else {
            iVar5 = FUN_0025d23c(param_1,iVar29 + (uint)*(byte *)(iVar26 + 5) * 0x10);
            *piVar8 = iVar5;
          }
          iVar15 = iVar15 + 1;
          iVar26 = iVar26 + 8;
          piVar8 = piVar8 + 1;
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        } while (iVar15 < iVar21);
      }
      if (-1 < (int)((uint)*(byte *)(iVar27 + 5) << 0x1d)) {
        *(uint *)(iVar27 + 0x44) = local_58;
      }
    }
    else {
      iVar26 = *(int *)(iVar27 + 0x40);
      if (0 < iVar21) {
        puVar11 = (undefined4 *)(uVar16 + 0x10);
        iVar5 = 0;
        iVar15 = iVar26;
        do {
          if (*(char *)(iVar15 + 4) == '\0') {
            if (*(int *)*puVar11 != **(int **)(iVar9 + 0x10 + (uint)*(byte *)(iVar15 + 5) * 4))
            goto LAB_0026390e;
          }
          else if (*(int *)*puVar11 != iVar29 + (uint)*(byte *)(iVar15 + 5) * 0x10) {
LAB_0026390e:
            local_58 = FUN_0025d1cc(param_1,iVar21);
            *(int *)(local_58 + 0xc) = iVar27;
            *(uint *)pdVar14 = local_58;
            *(uint *)(pdVar14 + 1) = 0x46;
            goto LAB_00263924;
          }
          puVar11 = puVar11 + 1;
          iVar5 = iVar5 + 1;
          iVar15 = iVar15 + 8;
        } while (iVar21 != iVar5);
      }
      *(uint *)pdVar14 = uVar16;
      *(uint *)(pdVar14 + 1) = 0x46;
    }
LAB_00263f00:
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      *(double **)(param_1 + 0xc) = pdVar14 + 2;
      FUN_0025e440(param_1);
      *(int *)(param_1 + 0xc) = piVar19[1];
      iVar29 = piVar19[4];
      puVar20 = (uint *)piVar19[5];
      goto LAB_002637aa;
    }
    break;
  case 0x2d:
    uVar25 = ((iVar29 - *piVar19 >> 4) - (uint)*(byte *)(*(int *)(iVar9 + 0xc) + 6)) - 1;
    uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
    uVar24 = (uVar16 >> 0x17) - 1;
    if (uVar16 >> 0x17 == 0) {
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4 <= (int)uVar25) {
        FUN_0025c278(param_1,uVar25);
      }
      iVar29 = piVar19[4];
      pdVar14 = (double *)(iVar29 + iVar21);
      *(double **)(param_1 + 0xc) = pdVar14 + uVar25 * 2;
      uVar24 = uVar25;
    }
    uVar16 = uVar25;
    if (0 < (int)uVar25) {
      uVar16 = uVar24;
    }
    if ((int)uVar16 < 1) {
      uVar16 = 0;
    }
    else {
      iVar21 = 0;
      uVar16 = 0;
      do {
        puVar11 = (undefined4 *)(iVar29 + uVar25 * -0x10 + iVar21);
        uVar16 = uVar16 + 1;
        uVar4 = puVar11[1];
        uVar7 = puVar11[2];
        uVar12 = puVar11[3];
        iVar27 = uVar24 - uVar16;
        uVar28 = uVar24;
        if ((int)uVar16 < (int)uVar24) {
          iVar27 = uVar25 - uVar16;
          uVar28 = uVar25;
        }
        puVar22 = (undefined4 *)((int)pdVar14 + iVar21);
        iVar21 = iVar21 + 0x10;
        *puVar22 = *puVar11;
        puVar22[1] = uVar4;
        puVar22[2] = uVar7;
        puVar22[3] = uVar12;
      } while (uVar28 != uVar16 && iVar27 < 0 == SBORROW4(uVar28,uVar16));
    }
    if ((int)uVar16 < (int)uVar24) {
      pdVar17 = pdVar14 + uVar16 * 2;
      do {
        *(uint *)(pdVar17 + 1) = 0;
        pdVar17 = pdVar17 + 2;
      } while (pdVar14 + uVar24 * 2 != pdVar17);
    }
  }
  puVar20 = (uint *)piVar19[5];
  goto LAB_002637aa;
switchD_002637d2_caseD_26:
  if (0 < *(int *)(*(int *)(iVar9 + 0xc) + 0x1c)) {
    FUN_0025d294(param_1,iVar29);
  }
  iVar29 = (uVar16 >> 0x17) - 1;
  if (uVar16 >> 0x17 == 0) {
    iVar29 = *(int *)(param_1 + 0xc) - (int)pdVar14 >> 4;
  }
  iVar29 = FUN_0025c3e8(param_1,piVar19,pdVar14,iVar29);
  if ((int)((uint)*(ushort *)((int)piVar19 + 0x22) << 0x1c) < 0) {
    return;
  }
  piVar19 = *(int **)(param_1 + 0x14);
  if (iVar29 != 0) {
    *(int *)(param_1 + 0xc) = piVar19[1];
  }
  goto LAB_00263794;
}

