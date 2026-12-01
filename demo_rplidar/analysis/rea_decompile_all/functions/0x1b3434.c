// rea decompile_all
// name: FUN_001b3434
// address: 0x1b3434
// body: available
// range: 0x1b3434-0x1b353d inclusive
// range: 0x1b3570-0x1b3573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3570 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001b3434(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *__s;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_24;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  local_24 = 0;
  FUN_001ab300(param_1 + 2,param_3,&local_24);
  local_24 = 0;
  FUN_001ab300(param_1 + 10,param_5[1] - *param_5 >> 2,&local_24);
  uVar7 = param_1[1];
  uVar9 = uVar7;
  if (uVar7 < 5) {
    uVar9 = 5;
  }
  param_1[0x12] = uVar7;
  param_1[0x13] = uVar9;
  if (uVar7 < 6) {
    __s = param_1 + 0x14;
    puVar5 = (undefined4 *)((int)__s + uVar7);
    param_1[0x16] = __s;
    if (__s != puVar5) {
LAB_001b348c:
      memset(__s,0,(int)puVar5 - (int)__s);
      goto LAB_001b3498;
    }
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar9;
  }
  else {
    __s = operator_new__(uVar7);
    uVar7 = param_1[1];
    param_1[0x16] = __s;
    puVar5 = (undefined4 *)(param_1[0x12] + (int)__s);
    uVar9 = uVar7;
    if (uVar7 < 5) {
      uVar9 = 5;
    }
    if (__s != puVar5) goto LAB_001b348c;
LAB_001b3498:
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar9;
    if (5 < uVar7) {
      if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar2 = operator_new__(uVar7 << 2);
      uVar7 = param_1[1];
      param_1[0x1e] = pvVar2;
      goto LAB_001b34a6;
    }
  }
  param_1[0x1e] = param_1 + 0x19;
LAB_001b34a6:
  if (uVar7 != 0) {
    iVar1 = *param_5;
    uVar11 = 0;
    uVar8 = param_5[1] - iVar1 >> 2;
    uVar9 = 0;
    do {
      uVar10 = uVar9;
      if (uVar9 < uVar8) {
        iVar3 = *(int *)(param_4 + 0x1c);
        piVar6 = (int *)(iVar1 + uVar9 * 4);
        do {
          if (*(int *)(iVar3 + uVar11 * 4) == *piVar6) {
            iVar4 = param_1[0x1e];
            uVar10 = uVar10 + 1;
            *(undefined1 *)(param_1[0x16] + uVar11) = 1;
            *(uint *)(iVar4 + uVar11 * 4) = uVar9;
          }
          uVar9 = uVar9 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar9 != uVar8);
        uVar7 = param_1[1];
      }
      uVar11 = uVar11 + 1;
      uVar9 = uVar10;
    } while (uVar11 < uVar7);
  }
  return param_1;
}

