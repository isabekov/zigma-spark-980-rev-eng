// rea decompile_all
// name: FUN_001c5c98
// address: 0x1c5c98
// body: available
// range: 0x1c5c98-0x1c5e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c5e44 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001c5c98(undefined4 *param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_48;
  double local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (*(char *)(param_2 + 0x38) != '\0') {
    iVar4 = *(int *)(param_2 + 0x30);
    iVar1 = *(int *)(param_2 + 0x2c);
    *param_1 = 0;
    param_1[1] = 0;
    uVar8 = iVar4 - iVar1;
    param_1[2] = 0;
    puVar7 = (undefined4 *)0x0;
    if ((int)uVar8 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
LAB_001c5e44:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar7 = operator_new(uVar8);
    }
    *param_1 = puVar7;
    param_1[2] = uVar8 + (int)puVar7;
    param_1[1] = puVar7;
    puVar6 = *(undefined4 **)(param_2 + 0x2c);
    puVar5 = *(undefined4 **)(param_2 + 0x30);
    if (puVar6 != puVar5) {
      puVar2 = puVar7;
      puVar3 = puVar6;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar3;
          puVar2[1] = puVar3[1];
        }
        puVar3 = puVar3 + 2;
        puVar2 = puVar2 + 2;
      } while (puVar5 != puVar3);
      puVar7 = (undefined4 *)((int)puVar7 + ((int)puVar5 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
    }
    goto LAB_001c5dc0;
  }
  iVar4 = *param_3;
  iVar1 = param_3[1];
  puVar7 = *(undefined4 **)(param_2 + 0x2c);
  *(undefined4 **)(param_2 + 0x30) = puVar7;
  if (iVar1 - iVar4 < 8) {
    *(undefined1 *)(param_2 + 0x38) = 1;
    uVar8 = 0;
LAB_001c5e40:
    puVar7 = (undefined4 *)0x0;
  }
  else {
    iVar1 = 0;
    do {
      sincos(*(double *)(*param_4 + iVar1 * 8) * 0.017453292500000002,&local_40,&local_48);
      dVar9 = *(double *)(iVar1 * 8 + iVar4);
      dVar11 = (double)VectorSignedToFloat(*param_5,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)VectorSignedToFloat(param_5[1],(byte)(in_fpscr >> 0x16) & 3);
      local_38 = (undefined4)(longlong)(dVar11 + local_48 * dVar9);
      local_34 = (undefined4)(longlong)(dVar10 + local_40 * dVar9);
      if (*(undefined4 **)(param_2 + 0x34) == puVar7) {
        FUN_0012e7c0(param_2 + 0x2c,&local_38);
        puVar7 = *(undefined4 **)(param_2 + 0x30);
      }
      else {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = local_38;
          puVar7[1] = local_34;
        }
        puVar7 = puVar7 + 2;
        *(undefined4 **)(param_2 + 0x30) = puVar7;
      }
      iVar4 = *param_3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3[1] - iVar4 >> 3);
    *(undefined1 *)(param_2 + 0x38) = 1;
    uVar8 = (int)puVar7 - *(int *)(param_2 + 0x2c);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((int)uVar8 >> 3 == 0) goto LAB_001c5e40;
    if (0x1fffffff < (uint)((int)uVar8 >> 3)) goto LAB_001c5e44;
    puVar7 = operator_new(uVar8);
  }
  *param_1 = puVar7;
  param_1[2] = uVar8 + (int)puVar7;
  param_1[1] = puVar7;
  puVar6 = *(undefined4 **)(param_2 + 0x2c);
  puVar5 = *(undefined4 **)(param_2 + 0x30);
  if (puVar6 != puVar5) {
    puVar2 = puVar7;
    puVar3 = puVar6;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar3;
        puVar2[1] = puVar3[1];
      }
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar5 != puVar3);
    puVar7 = (undefined4 *)((int)puVar7 + ((int)puVar5 - (int)(puVar6 + 2) & 0xfffffff8U) + 8);
  }
LAB_001c5dc0:
  param_1[1] = puVar7;
  return param_1;
}

