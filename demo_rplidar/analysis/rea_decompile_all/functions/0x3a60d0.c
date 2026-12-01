// rea decompile_all
// name: FUN_003a60d0
// address: 0x3a60d0
// body: available
// range: 0x3a60d0-0x3a60fb inclusive
// range: 0x3a6104-0x3a6273 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a626c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a60d0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((((uint)(param_2 == 0x40) & *(uint *)(param_1 + 0x3b0) >> 2) == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Unknown custom filter method",param_3,0,param_4);
  }
  uVar2 = param_3 & 0xff;
  switch(uVar2) {
  case 1:
    uVar2 = 0x10;
    *(undefined1 *)(param_1 + 0x29e) = 0x10;
    if (*(int *)(param_1 + 0x26c) == 0) {
      return;
    }
LAB_003a6150:
    if (*(int *)(param_1 + 0x270) == 0) {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
      uVar2 = (uint)*(byte *)(param_1 + 0x29e);
      *(undefined1 **)(param_1 + 0x270) = puVar1;
      *puVar1 = 1;
    }
    goto LAB_003a6158;
  case 2:
    uVar2 = 0x20;
    *(undefined1 *)(param_1 + 0x29e) = 0x20;
    if (*(int *)(param_1 + 0x26c) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x274) != 0) goto LAB_003a6126;
    goto LAB_003a6168;
  case 3:
    uVar2 = 0x40;
    *(undefined1 *)(param_1 + 0x29e) = 0x40;
    break;
  case 4:
    uVar2 = 0x80;
    *(undefined1 *)(param_1 + 0x29e) = 0x80;
    break;
  case 5:
  case 6:
  case 7:
    FUN_00393eb8(param_1,"Unknown row filter for method 0");
  case 0:
    uVar2 = 8;
    *(undefined1 *)(param_1 + 0x29e) = 8;
    break;
  default:
    *(char *)(param_1 + 0x29e) = (char)param_3;
    if (*(int *)(param_1 + 0x26c) == 0) {
      return;
    }
    if ((int)(param_3 << 0x1b) < 0) goto LAB_003a6150;
LAB_003a6158:
    if (((uVar2 & 0x20) != 0) && (*(int *)(param_1 + 0x274) == 0)) {
LAB_003a6168:
      if (*(int *)(param_1 + 0x268) == 0) {
        FUN_00393b74(param_1,"Can\'t add Up filter after starting");
        uVar2 = *(byte *)(param_1 + 0x29e) & 0xdf;
        *(char *)(param_1 + 0x29e) = (char)uVar2;
      }
      else {
        puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
        uVar2 = (uint)*(byte *)(param_1 + 0x29e);
        *(undefined1 **)(param_1 + 0x274) = puVar1;
        *puVar1 = 2;
      }
    }
    goto LAB_003a611a;
  }
  if (*(int *)(param_1 + 0x26c) == 0) {
    return;
  }
LAB_003a611a:
  if (((int)(uVar2 << 0x19) < 0) && (*(int *)(param_1 + 0x278) == 0)) {
    if (*(int *)(param_1 + 0x268) == 0) {
      FUN_00393b74(param_1,"Can\'t add Average filter after starting");
      uVar2 = *(byte *)(param_1 + 0x29e) & 0xbf;
      *(char *)(param_1 + 0x29e) = (char)uVar2;
    }
    else {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
      uVar2 = (uint)*(byte *)(param_1 + 0x29e);
      *(undefined1 **)(param_1 + 0x278) = puVar1;
      *puVar1 = 3;
    }
  }
LAB_003a6126:
  if ((int)(uVar2 << 0x18) < 0) {
    if (*(int *)(param_1 + 0x27c) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x268) == 0) {
      FUN_00393b74(param_1,"Can\'t add Paeth filter after starting");
      uVar2 = *(byte *)(param_1 + 0x29e) & 0x7f;
      *(char *)(param_1 + 0x29e) = (char)uVar2;
    }
    else {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
      uVar2 = (uint)*(byte *)(param_1 + 0x29e);
      *(undefined1 **)(param_1 + 0x27c) = puVar1;
      *puVar1 = 4;
    }
  }
  if (uVar2 == 0) {
    *(undefined1 *)(param_1 + 0x29e) = 8;
    return;
  }
  return;
}

