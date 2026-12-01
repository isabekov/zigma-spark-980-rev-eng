// rea decompile_all
// name: FUN_001025d8
// address: 0x1025d8
// body: available
// range: 0x1025d8-0x1027db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1027d8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001025d8(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *__src;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *__dest;
  uint uVar9;
  int iVar10;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  puVar5 = (undefined4 *)param_1[6];
  if (puVar5 == (undefined4 *)(param_1[8] + -0xc)) {
    piVar8 = (int *)param_1[9];
    uVar9 = param_1[1];
    if (uVar9 - ((int)piVar8 - *param_1 >> 2) < 2) {
      __src = (int *)param_1[5];
      iVar6 = (int)piVar8 - (int)__src >> 2;
      iVar7 = iVar6 + 2;
      if ((uint)(iVar7 * 2) < uVar9) {
        __dest = (int *)(*param_1 + (uVar9 - iVar7 >> 1) * 4);
        if (__dest < __src) {
          uVar9 = (int)piVar8 + (4 - (int)__src);
          if (uVar9 >> 2 != 0) {
            memmove(__dest,__src,uVar9);
          }
        }
        else {
          uVar9 = (int)piVar8 + (4 - (int)__src);
          if (uVar9 >> 2 != 0) {
            memmove((void *)(((iVar6 + 1) * 4 - uVar9) + (int)__dest),__src,uVar9);
          }
        }
      }
      else {
        if (uVar9 == 0) {
          uVar9 = 3;
        }
        else {
          uVar9 = uVar9 * 2 + 2;
          if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar2 = operator_new(uVar9 << 2);
        __dest = (int *)((int)pvVar2 + (uVar9 - iVar7 >> 1) * 4);
        uVar4 = (param_1[9] + 4) - param_1[5];
        if (uVar4 >> 2 != 0) {
          memmove(__dest,(void *)param_1[5],uVar4);
        }
        operator_delete((void *)*param_1);
        *param_1 = (int)pvVar2;
        param_1[1] = uVar9;
      }
      iVar7 = *__dest;
      param_1[5] = (int)__dest;
      piVar8 = __dest + iVar6;
      param_1[3] = iVar7;
      param_1[4] = iVar7 + 0x1f8;
      iVar6 = __dest[iVar6];
      param_1[9] = (int)piVar8;
      param_1[7] = iVar6;
      param_1[8] = iVar6 + 0x1f8;
    }
    pvVar2 = operator_new(0x1f8);
    piVar8[1] = (int)pvVar2;
    puVar5 = (undefined4 *)param_1[6];
    uVar3 = *param_3;
    uVar1 = *param_4;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = uVar3;
      *(undefined2 *)(puVar5 + 2) = uVar1;
    }
    iVar10 = 0;
    local_30 = param_1[2];
    uVar9 = 0xffffffff;
    local_2c = param_1[3];
    iVar6 = *(int *)(param_1[9] + 4);
    iVar7 = param_1[9] + 4;
    param_1[9] = iVar7;
    local_28 = param_1[4];
    param_1[7] = iVar6;
    param_1[6] = iVar6;
    param_1[8] = iVar6 + 0x1f8;
    local_24 = param_1[5];
LAB_0010275a:
    uVar4 = ~((uint)-iVar10 / 0x2a);
  }
  else {
    uVar3 = *param_3;
    uVar1 = *param_4;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = uVar3;
      *(undefined2 *)(puVar5 + 2) = uVar1;
    }
    param_1[6] = (int)(puVar5 + 3);
    iVar7 = param_1[9];
    local_30 = param_1[2];
    local_2c = param_1[3];
    local_28 = param_1[4];
    iVar10 = ((int)(puVar5 + 3) - param_1[7] >> 2) * -0x55555555;
    local_24 = param_1[5];
    uVar9 = iVar10 - 1;
    if (uVar9 < 0x2a) goto LAB_00102628;
    if ((int)uVar9 < 1) goto LAB_0010275a;
    uVar4 = (int)uVar9 / 0x2a;
  }
  puVar5 = (undefined4 *)(*(int *)(iVar7 + uVar4 * 4) + (uVar9 + uVar4 * -0x2a) * 0xc);
LAB_00102628:
  FUN_00102444(&local_30,
               (local_28 - local_30 >> 2) * -0x55555555 +
               ((iVar7 - local_24 >> 2) + -1) * 0x2a + iVar10 + -1,0,*puVar5,puVar5[1],puVar5[2]);
  return;
}

