// rea decompile_all
// name: FUN_000f815c
// address: 0xf815c
// body: available
// range: 0xf815c-0xf8249 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8246 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f815c(int *param_1,int *param_2)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_24;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar2 = read(param_1[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      if (sVar2 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar5 = iVar5 + sVar2;
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_24);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar3 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar3 = (**(code **)*param_1)(param_1);
  }
  uVar1 = local_24;
  if (uVar3 != 0) {
    uVar3 = param_2[1];
    if (local_24 != param_2[1]) {
      if ((void *)*param_2 != (void *)0x0) {
        operator_delete__((void *)*param_2);
      }
      param_2[1] = uVar1;
      if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar4 = operator_new__(uVar1 << 3);
      *param_2 = (int)pvVar4;
      uVar3 = local_24;
    }
    if (0 < (int)uVar3) {
      iVar5 = 0;
      do {
        while( true ) {
          iVar7 = *param_2 + iVar5 * 8;
          if (*(code **)(*param_1 + 8) != FUN_000f4d6c + 1) break;
          iVar6 = 0;
          do {
            sVar2 = read(param_1[1],(void *)(iVar7 + iVar6),8 - iVar6);
            if (sVar2 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              break;
            }
            iVar6 = iVar6 + sVar2;
          } while (iVar6 < 8);
          iVar5 = iVar5 + 1;
          if ((int)local_24 <= iVar5) {
            return;
          }
        }
        (**(code **)(*param_1 + 8))(param_1,iVar7);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_24);
    }
  }
  return;
}

