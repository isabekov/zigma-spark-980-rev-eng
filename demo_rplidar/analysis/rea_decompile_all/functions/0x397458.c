// rea decompile_all
// name: FUN_00397458
// address: 0x397458
// body: available
// range: 0x397458-0x39757b inclusive
// range: 0x397582-0x397693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x397598 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39767c to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x397686 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x397690 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00397458(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *__src;
  int iVar3;
  int local_24;
  uint local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  byte local_19;
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1c0) << 0x19) {
    FUN_003a29e4();
  }
  local_24 = *(int *)(param_1 + 0x25c);
  local_19 = *(byte *)(param_1 + 0x2a2);
  uVar2 = (uint)local_19;
  local_1a = *(undefined1 *)(param_1 + 0x2a3);
  local_20 = uVar2;
  if (7 < uVar2) {
    local_20 = (uint)(local_19 >> 3);
  }
  local_20 = local_20 * local_24;
  local_1c = *(undefined1 *)(param_1 + 0x29f);
  if (uVar2 < 8) {
    local_20 = local_20 + 7;
  }
  local_1b = *(undefined1 *)(param_1 + 0x2a0);
  if (uVar2 < 8) {
    local_20 = local_20 >> 3;
  }
  if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
LAB_003974b6:
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid attempt to read row data");
    }
    FUN_003a2570(param_1,*(undefined4 *)(param_1 + 0x26c),local_20 + 1);
    __src = *(byte **)(param_1 + 0x26c);
    bVar1 = *__src;
    if (bVar1 != 0) {
      if (4 < bVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"bad adaptive filter value");
      }
      FUN_003a24f8(param_1,&local_24,__src + 1,*(int *)(param_1 + 0x268) + 1,bVar1);
      __src = *(byte **)(param_1 + 0x26c);
    }
    memcpy(*(void **)(param_1 + 0x268),__src,local_20 + 1);
    if ((*(int *)(param_1 + 0x3b0) << 0x1d < 0) && (*(char *)(param_1 + 0x3b4) == '@')) {
      FUN_0039ebe0(&local_24,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) != 0) {
      FUN_0039e7ac(param_1,&local_24);
    }
    if (*(byte *)(param_1 + 0x2a7) == 0) {
      *(byte *)(param_1 + 0x2a7) = local_19;
      if (*(byte *)(param_1 + 0x2a6) < local_19) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"sequential row overflow");
      }
    }
    else if (local_19 != *(byte *)(param_1 + 0x2a7)) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"internal sequential row size calculation error");
    }
    if ((*(char *)(param_1 + 0x29c) == '\0') || (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
      if (param_2 != 0) {
        FUN_003a1e24(param_1,param_2,0xffffffff);
      }
      if (param_3 != 0) {
        FUN_003a1e24(param_1,param_3,0xffffffff);
      }
    }
    else {
      if (*(byte *)(param_1 + 0x29d) < 6) {
        FUN_003a21b0(&local_24,*(int *)(param_1 + 0x26c) + 1);
      }
      if (param_3 != 0) {
        FUN_003a1e24(param_1,param_3,1);
      }
      if (param_2 != 0) {
        FUN_003a1e24(param_1,param_2,0);
      }
    }
    FUN_003a277c(param_1);
    if (*(code **)(param_1 + 0x30c) != (code *)0x0) {
      (**(code **)(param_1 + 0x30c))
                (param_1,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x29d));
    }
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x260);
  switch(*(undefined1 *)(param_1 + 0x29d)) {
  case 0:
    if ((uVar2 & 7) == 0) goto LAB_003974b6;
    break;
  case 1:
    if ((uVar2 & 7) != 0) break;
    if (4 < *(uint *)(param_1 + 0x248)) goto LAB_003974b6;
joined_r0x0039766c:
    if (param_3 == 0) goto LAB_00397622;
    goto LAB_00397650;
  case 2:
    if ((uVar2 & 7) == 4) goto LAB_003974b6;
    if (param_3 == 0) goto LAB_00397622;
    iVar3 = uVar2 << 0x1d;
    goto joined_r0x0039764e;
  case 3:
    if ((uVar2 & 3) == 0) {
      if (2 < *(uint *)(param_1 + 0x248)) goto LAB_003974b6;
      goto joined_r0x0039766c;
    }
    break;
  case 4:
    if ((uVar2 & 3) == 2) goto LAB_003974b6;
    if (param_3 == 0) goto LAB_00397622;
    iVar3 = uVar2 << 0x1e;
joined_r0x0039764e:
    if (-1 < iVar3) goto LAB_00397622;
    goto LAB_00397650;
  case 5:
    if (-1 < (int)(uVar2 << 0x1f)) {
      if (1 < *(uint *)(param_1 + 0x248)) goto LAB_003974b6;
      goto joined_r0x0039766c;
    }
    break;
  default:
    if ((int)(uVar2 << 0x1f) < 0) goto LAB_003974b6;
    goto LAB_00397622;
  }
  if (param_3 != 0) {
LAB_00397650:
    FUN_003a1e24(param_1,param_3,1);
  }
LAB_00397622:
  FUN_003a277c(param_1);
  return;
}

