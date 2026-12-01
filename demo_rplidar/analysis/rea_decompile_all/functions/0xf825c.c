// rea decompile_all
// name: FUN_000f825c
// address: 0xf825c
// body: available
// range: 0xf825c-0xf8437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8434 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f825c(int *param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  int iVar5;
  void *__src;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  size_t __n_00;
  void *local_38;
  uint local_2c [2];
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)local_2c + iVar5),4 - iVar5);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar5 = iVar5 + sVar1;
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,local_2c);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  uVar3 = local_2c[0];
  if (uVar2 == 0) {
    return;
  }
  __src = (void *)*param_2;
  pvVar7 = (void *)param_2[1];
  __n = (int)pvVar7 - (int)__src;
  uVar2 = (int)__n >> 2;
  if (local_2c[0] <= uVar2) {
    if (local_2c[0] < uVar2) {
      param_2[1] = (int)((int)__src + local_2c[0] * 4);
    }
    if (local_2c[0] == 0) {
      return;
    }
    goto LAB_000f82d2;
  }
  uVar8 = local_2c[0] - uVar2;
  if ((uint)(param_2[2] - (int)pvVar7 >> 2) < uVar8) {
    if (0x3fffffff - uVar2 < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::_M_default_append");
    }
    uVar3 = uVar2;
    if (uVar2 < uVar8) {
      uVar3 = uVar8;
    }
    uVar4 = uVar2 + uVar3;
    if (uVar4 < 0x40000000 && !CARRY4(uVar2,uVar3)) {
      uVar3 = uVar4 * 4;
      if (uVar4 != 0) goto LAB_000f83b2;
      iVar5 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
      uVar3 = 0xfffffffc;
LAB_000f83b2:
      pvVar7 = operator_new(uVar3);
      __src = (void *)*param_2;
      iVar5 = uVar3 + (int)pvVar7;
      __n = param_2[1] - (int)__src;
      uVar2 = (int)__n >> 2;
    }
    __n_00 = uVar8 * 4;
    if (uVar2 == 0) {
      local_38 = (void *)((int)((int)pvVar7 + __n) + __n_00);
      memset((void *)((int)pvVar7 + __n),0,__n_00);
      if (__src != (void *)0x0) goto LAB_000f83e2;
    }
    else {
      local_38 = (void *)((int)((int)pvVar7 + __n) + __n_00);
      memmove(pvVar7,__src,__n);
      memset((void *)((int)pvVar7 + __n),0,__n_00);
LAB_000f83e2:
      operator_delete(__src);
    }
    *param_2 = (int)pvVar7;
    param_2[2] = iVar5;
    param_2[1] = (int)local_38;
    uVar3 = local_2c[0];
  }
  else {
    memset(pvVar7,0,uVar8 * 4);
    param_2[1] = (int)((int)pvVar7 + uVar8 * 4);
  }
  if (uVar3 == 0) {
    return;
  }
LAB_000f82d2:
  uVar2 = 0;
  do {
    while( true ) {
      if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
        uVar3 = (uint)*(byte *)(param_1 + 2);
      }
      else {
        uVar3 = (**(code **)*param_1)(param_1);
      }
      if (uVar3 == 0) {
        return;
      }
      iVar5 = *param_2 + uVar2 * 4;
      if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) break;
      (**(code **)(*param_1 + 0xc))(param_1,iVar5);
      uVar2 = uVar2 + 1;
      if (local_2c[0] <= uVar2) {
        return;
      }
    }
    iVar6 = 0;
    do {
      sVar1 = read(param_1[1],(void *)(iVar5 + iVar6),4 - iVar6);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar6 = iVar6 + sVar1;
    } while (iVar6 < 4);
    uVar2 = uVar2 + 1;
    if (local_2c[0] <= uVar2) {
      return;
    }
  } while( true );
}

