// rea decompile_all
// name: FUN_003a29e4
// address: 0x3a29e4
// body: available
// range: 0x3a29e4-0x3a2cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a2bea to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a2cd8 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a29e4(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  
  FUN_0039a698();
  uVar8 = *(uint *)(param_1 + 0x1c4);
  if (*(char *)(param_1 + 0x29c) == '\0') {
    iVar6 = *(int *)(param_1 + 0x248);
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
    *(int *)(param_1 + 0x25c) = iVar6;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x24c);
    iVar6 = *(int *)(param_1 + 0x248);
    if (-1 < (int)(uVar8 << 0x1e)) {
      uVar5 = uVar5 + 7 >> 3;
    }
    bVar1 = (&DAT_004161a4)[*(byte *)(param_1 + 0x29d)];
    bVar2 = (&DAT_004161ac)[*(byte *)(param_1 + 0x29d)];
    *(uint *)(param_1 + 0x250) = uVar5;
    uVar4 = __aeabi_uidiv((iVar6 + -1 + (uint)bVar1) - (uint)bVar2);
    *(undefined4 *)(param_1 + 0x25c) = uVar4;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x2a2);
  if (((int)(uVar8 << 0x1d) < 0) && (*(byte *)(param_1 + 0x2a0) < 8)) {
    uVar5 = 8;
  }
  if ((int)(uVar8 << 0x13) < 0) {
    cVar3 = *(char *)(param_1 + 0x29f);
    if (cVar3 == '\x03') {
      if (*(short *)(param_1 + 0x298) == 0) {
        uVar5 = 0x18;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (cVar3 == '\0') {
      if (uVar5 < 8) {
        uVar5 = 8;
      }
      if (*(short *)(param_1 + 0x298) != 0) {
        uVar5 = uVar5 << 1;
      }
    }
    else if ((cVar3 == '\x02') && (*(short *)(param_1 + 0x298) != 0)) {
      uVar5 = (uVar5 << 2) / 3;
    }
    if (((int)(uVar8 << 0x16) < 0) && (*(byte *)(param_1 + 0x2a0) < 0x10)) {
      uVar5 = uVar5 << 1;
    }
  }
  else if ((int)(uVar8 << 0x16) < 0) {
    uVar8 = uVar8 & 0xfffffdff;
    *(uint *)(param_1 + 0x1c4) = uVar8;
  }
  if ((uVar8 & 0x8000) != 0) {
    if (*(byte *)(param_1 + 0x29f) == 0) {
      if (uVar5 < 9) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x20;
      }
    }
    else if (*(byte *)(param_1 + 0x29f) - 2 < 2) {
      if (uVar5 < 0x21) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x40;
      }
    }
  }
  if ((int)(uVar8 << 0x11) < 0) {
    if ((((*(short *)(param_1 + 0x298) == 0) || (-1 < (int)(uVar8 << 0x13))) &&
        ((uVar8 & 0x8000) == 0)) && (cVar3 = *(char *)(param_1 + 0x29f), cVar3 != '\x04')) {
      if (uVar5 < 9) {
        if (cVar3 == '\x06') {
          uVar5 = 0x20;
        }
        else {
          uVar5 = 0x18;
        }
      }
      else if (cVar3 == '\x06') {
        uVar5 = 0x40;
      }
      else {
        uVar5 = 0x30;
      }
    }
    else if (uVar5 < 0x11) {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x40;
    }
  }
  if (((int)(uVar8 << 0xb) < 0) &&
     (uVar8 = (int)(short)(ushort)*(byte *)(param_1 + 0x1b8) *
              (int)(short)(ushort)*(byte *)(param_1 + 0x1b9), uVar5 < uVar8)) {
    uVar5 = uVar8;
  }
  uVar8 = 0;
  uVar7 = iVar6 + 7U & 0xfffffff8;
  if (uVar5 < 8) {
    uVar7 = uVar5 * uVar7;
  }
  *(undefined1 *)(param_1 + 0x2a7) = 0;
  if (7 < uVar5) {
    uVar8 = uVar5 >> 3;
  }
  *(char *)(param_1 + 0x2a6) = (char)uVar5;
  if (uVar5 < 8) {
    uVar8 = uVar7 >> 3;
  }
  else {
    uVar8 = uVar8 * uVar7;
  }
  uVar8 = uVar8 + ((int)(uVar5 + 7) >> 3) + 0x31;
  if (*(uint *)(param_1 + 0x3fc) < uVar8) {
    FUN_00394f0c(param_1,*(undefined4 *)(param_1 + 0x3c4));
    FUN_00394f0c(param_1,*(undefined4 *)(param_1 + 0x410));
    if (*(char *)(param_1 + 0x29c) == '\0') {
      uVar4 = FUN_00394e7c();
      *(undefined4 *)(param_1 + 0x3c4) = uVar4;
    }
    else {
      uVar4 = FUN_00394e9c(param_1,uVar8);
      *(undefined4 *)(param_1 + 0x3c4) = uVar4;
    }
    iVar6 = FUN_00394e7c(param_1,uVar8);
    *(int *)(param_1 + 0x410) = iVar6;
    *(uint *)(param_1 + 0x3fc) = uVar8;
    uVar8 = *(int *)(param_1 + 0x3c4) + 0x20;
    *(uint *)(param_1 + 0x268) = iVar6 + 0x20U + ~(iVar6 + 0x20U & 0xf);
    *(uint *)(param_1 + 0x26c) = uVar8 + ~(uVar8 & 0xf);
  }
  if (*(int *)(param_1 + 600) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Row has too many bytes to allocate in memory");
  }
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  if (*(int *)(param_1 + 0x400) != 0) {
    *(undefined4 *)(param_1 + 0x404) = 0;
    *(undefined4 *)(param_1 + 0x400) = 0;
    FUN_00394f0c(param_1);
  }
  iVar6 = *(int *)(param_1 + 0x1c8);
  if (iVar6 != 0) {
    local_55 = (undefined1)iVar6;
    local_58 = (undefined1)((uint)iVar6 >> 0x18);
    local_57 = (undefined1)((uint)iVar6 >> 0x10);
    local_56 = (undefined1)((uint)iVar6 >> 8);
    FUN_00393a30(&local_58,0x40,4," using zstream");
    FUN_00393db4(param_1,&local_58);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
    iVar6 = FUN_003afc14(param_1 + 0x1cc);
    if (iVar6 != 0) goto LAB_003a2bdc;
    uVar8 = *(uint *)(param_1 + 0x1c0);
  }
  else {
    iVar6 = FUN_003afd30(param_1 + 0x1cc,"1.2.8",0x38);
    if (iVar6 != 0) {
LAB_003a2bdc:
      FUN_00390628(param_1,iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,*(undefined4 *)(param_1 + 0x1e4));
    }
    uVar8 = *(uint *)(param_1 + 0x1c0) | 2;
  }
  *(uint *)(param_1 + 0x1c0) = uVar8 | 0x40;
  *(undefined4 *)(param_1 + 0x1c8) = 0x49444154;
  return;
}

