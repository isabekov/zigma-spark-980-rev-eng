// rea decompile_all
// name: FUN_0025c570
// address: 0x25c570
// body: available
// range: 0x25c570-0x25c7f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25c7f2 to 0x25be38 FUN_0025be38 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025c570(int param_1,int *param_2,undefined2 param_3)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  code *pcVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint local_30;
  
  uVar7 = param_2[2];
  piVar13 = *(int **)(param_1 + 0xc);
  do {
    uVar7 = uVar7 & 0x3f;
    if (uVar7 == 0x16) {
      pcVar14 = (code *)*param_2;
LAB_0025c6b8:
      if (*(int *)(param_1 + 0x1c) - (int)piVar13 < 0x150) {
        iVar8 = *(int *)(param_1 + 0x20);
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0025e440(param_1);
        }
        FUN_0025c278(param_1,0x14);
        param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar8));
      }
      piVar13 = *(int **)(*(int *)(param_1 + 0x14) + 0xc);
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)FUN_0026102c(param_1);
      }
      iVar5 = *(int *)(param_1 + 0xc);
      iVar8 = *(int *)(param_1 + 0x70);
      *(int **)(param_1 + 0x14) = piVar13;
      *(undefined2 *)(piVar13 + 8) = param_3;
      piVar13[1] = iVar5 + 0x140;
      *piVar13 = (int)param_2;
      *(undefined2 *)((int)piVar13 + 0x22) = 0;
      if (iVar8 << 0x1f < 0) {
        FUN_0025c368(param_1,0,0xffffffff);
      }
      iVar8 = (*pcVar14)(param_1);
      FUN_0025c3e8(param_1,piVar13,*(int *)(param_1 + 0xc) + iVar8 * -0x10);
      return 1;
    }
    if (uVar7 == 0x26) {
      pcVar14 = *(code **)(*param_2 + 0xc);
      goto LAB_0025c6b8;
    }
    if (uVar7 == 6) {
      iVar8 = (int)piVar13 - (int)param_2 >> 4;
      iVar5 = *(int *)(*param_2 + 0xc);
      uVar7 = iVar8 - 1;
      uVar15 = (uint)*(byte *)(iVar5 + 8);
      if (*(int *)(param_1 + 0x1c) - (int)piVar13 >> 4 <= (int)uVar15) {
        iVar6 = *(int *)(param_1 + 0x20);
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0025e440(param_1);
        }
        FUN_0025c278(param_1,uVar15);
        param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar6));
      }
      if (*(char *)(iVar5 + 7) == '\0') {
        bVar2 = *(byte *)(iVar5 + 6);
        if ((int)uVar7 < (int)(uint)bVar2) {
          iVar9 = *(int *)(param_1 + 0xc);
          iVar6 = iVar9;
          do {
            uVar17 = uVar7;
            uVar7 = uVar17 + 1;
            *(undefined4 *)(iVar6 + 8) = 0;
            iVar6 = iVar6 + 0x10;
          } while (uVar7 != bVar2);
          *(uint *)(param_1 + 0xc) = iVar9 + ((uVar17 + 2) - iVar8) * 0x10;
        }
        piVar13 = param_2 + 4;
      }
      else {
        uVar17 = (uint)*(byte *)(iVar5 + 6);
        piVar13 = *(int **)(param_1 + 0xc);
        local_30 = uVar7;
        if ((int)uVar17 <= (int)uVar7) {
          local_30 = uVar17;
        }
        if ((int)local_30 < 1) {
          local_30 = 0;
        }
        else {
          piVar3 = piVar13;
          do {
            piVar11 = piVar3 + 4;
            iVar10 = piVar11[uVar7 * -4 + -1];
            iVar9 = piVar11[uVar7 * -4 + -2];
            iVar6 = piVar11[uVar7 * -4 + -3];
            iVar8 = piVar11[uVar7 * -4 + -4];
            *(int **)(param_1 + 0xc) = piVar11;
            piVar3[3] = iVar10;
            piVar3[2] = iVar9;
            piVar3[1] = iVar6;
            *piVar3 = iVar8;
            piVar11[uVar7 * -4 + -2] = 0;
            piVar3 = piVar11;
          } while (piVar13 + local_30 * 4 != piVar11);
        }
        if ((int)local_30 < (int)uVar17) {
          iVar6 = *(int *)(param_1 + 0xc);
          uVar7 = local_30;
          iVar8 = iVar6;
          do {
            uVar7 = uVar7 + 1;
            *(undefined4 *)(iVar8 + 8) = 0;
            iVar8 = iVar8 + 0x10;
          } while (uVar17 != uVar7);
          *(uint *)(param_1 + 0xc) = iVar6 + (uVar17 - local_30) * 0x10;
        }
      }
      puVar12 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar12 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)FUN_0026102c(param_1);
      }
      *(undefined4 **)(param_1 + 0x14) = puVar12;
      puVar12[4] = piVar13;
      iVar8 = *(int *)(iVar5 + 0x30);
      puVar12[1] = piVar13 + uVar15 * 4;
      *(undefined2 *)(puVar12 + 8) = param_3;
      *puVar12 = param_2;
      *(int **)(param_1 + 0xc) = piVar13 + uVar15 * 4;
      puVar12[5] = iVar8;
      uVar7 = *(uint *)(param_1 + 0x70);
      *(undefined2 *)((int)puVar12 + 0x22) = 2;
      if ((uVar7 & 1) != 0) {
        puVar12[5] = iVar8 + 4;
        uVar1 = *(ushort *)(puVar12[2] + 0x22);
        uVar4 = uVar1 & 2;
        if ((uVar1 & 2) != 0) {
          if ((*(uint *)(*(int *)(puVar12[2] + 0x14) + -4) & 0x3f) == 0x25) {
            uVar4 = 4;
            *(undefined2 *)((int)puVar12 + 0x22) = 0x22;
          }
          else {
            uVar4 = 0;
          }
        }
        FUN_0025c368(param_1,uVar4,0xffffffff);
        puVar12[5] = puVar12[5] + -4;
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x1c) - (int)piVar13 < 0x20) {
      iVar8 = *(int *)(param_1 + 0x20);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0025e440(param_1);
      }
      FUN_0025c278(param_1,1);
      param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar8));
    }
    piVar3 = (int *)FUN_002621c4(param_1,param_2,0x17);
    if ((piVar3[2] & 0xfU) != 6) {
                    /* WARNING: Subroutine does not return */
      FUN_0025be38(param_1,param_2,"call");
    }
    piVar13 = *(int **)(param_1 + 0xc);
    if (param_2 < piVar13) {
      piVar11 = piVar13;
      do {
        piVar16 = piVar11 + -4;
        *piVar11 = *piVar16;
        piVar11[1] = piVar11[-3];
        piVar11[2] = piVar11[-2];
        piVar11[3] = piVar11[-1];
        piVar11 = piVar16;
      } while (param_2 < piVar16);
    }
    iVar8 = *piVar3;
    iVar5 = piVar3[1];
    iVar6 = piVar3[2];
    iVar9 = piVar3[3];
    piVar13 = piVar13 + 4;
    *(int **)(param_1 + 0xc) = piVar13;
    *param_2 = iVar8;
    param_2[1] = iVar5;
    param_2[2] = iVar6;
    param_2[3] = iVar9;
    uVar7 = param_2[2];
  } while( true );
}

