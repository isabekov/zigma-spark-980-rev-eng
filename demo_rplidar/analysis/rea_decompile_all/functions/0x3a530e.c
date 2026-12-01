// rea decompile_all
// name: FUN_003a530e
// address: 0x3a530e
// body: available
// range: 0x3a530e-0x3a55d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a55ce to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a530e(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  FUN_003a5164();
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 << 0x1c < 0) {
    FUN_003a7ef8(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14));
    iVar3 = *(int *)(param_2 + 8);
  }
  else if (*(char *)(param_2 + 0x19) == '\x03') {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Valid palette required for paletted images");
  }
  if (iVar3 << 0x1b < 0) {
    if (*(int *)(param_1 + 0x1c4) << 0xc < 0) {
      cVar2 = *(char *)(param_2 + 0x19);
      uVar6 = (uint)*(ushort *)(param_2 + 0x16);
      if ((cVar2 == '\x03') && (uVar6 != 0)) {
        iVar3 = 0;
        do {
          *(byte *)(*(int *)(param_2 + 0x9c) + iVar3) = ~*(byte *)(*(int *)(param_2 + 0x9c) + iVar3)
          ;
          iVar3 = iVar3 + 1;
          uVar6 = (uint)*(ushort *)(param_2 + 0x16);
        } while (iVar3 < (int)uVar6);
        cVar2 = *(char *)(param_2 + 0x19);
      }
    }
    else {
      uVar6 = (uint)*(ushort *)(param_2 + 0x16);
      cVar2 = *(char *)(param_2 + 0x19);
    }
    FUN_003a88f0(param_1,*(undefined4 *)(param_2 + 0x9c),param_2 + 0xa0,uVar6,cVar2);
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x1a < 0) {
    FUN_003a8ac4(param_1,param_2 + 0xaa,*(undefined1 *)(param_2 + 0x19));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x19 < 0) {
    FUN_003a8c90(param_1,*(undefined4 *)(param_2 + 0xcc),*(undefined2 *)(param_2 + 0x14));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x17 < 0) {
    FUN_003a920c(param_1,*(undefined4 *)(param_2 + 0xb4),*(undefined4 *)(param_2 + 0xb8),
                 *(undefined1 *)(param_2 + 0xbc));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x15 < 0) {
    FUN_003a92a0(param_1,*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4),
                 *(undefined4 *)(param_2 + 0xd8),*(undefined1 *)(param_2 + 0xe4),
                 *(undefined1 *)(param_2 + 0xe5),*(undefined4 *)(param_2 + 0xdc),
                 *(undefined4 *)(param_2 + 0xe0));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x11 < 0) {
    FUN_003a9660(param_1,*(undefined1 *)(param_2 + 0xfc),*(undefined4 *)(param_2 + 0x100),
                 *(undefined4 *)(param_2 + 0x104));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x18 < 0) {
    FUN_003a9714(param_1,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4),
                 *(undefined1 *)(param_2 + 200));
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 << 0x16 < 0) {
    FUN_003a97a8(param_1,param_2 + 0x8c);
    iVar3 = *(int *)(param_2 + 8);
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x200;
  }
  if ((iVar3 << 0x12 < 0) && (0 < *(int *)(param_2 + 0xf8))) {
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      FUN_003a85bc(param_1,*(int *)(param_2 + 0xf4) + iVar4);
    } while (iVar3 < *(int *)(param_2 + 0xf8));
  }
  iVar3 = *(int *)(param_2 + 0x80);
  if (0 < iVar3) {
    iVar5 = 0;
    iVar4 = *(int *)(param_2 + 0x88);
    iVar8 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(iVar4 + iVar5);
        iVar9 = iVar4 + iVar5;
        if (iVar1 < 1) break;
        FUN_003a8f4c(param_1,iVar1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 8));
        iVar4 = *(int *)(param_2 + 0x88);
        iVar3 = *(int *)(param_2 + 0x80);
        *(undefined4 *)(iVar4 + iVar5) = 0xfffffffd;
LAB_003a539a:
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 0x1c;
        if (iVar3 <= iVar8) goto LAB_003a53d2;
      }
      if (iVar1 == 0) {
        FUN_003a8e24(param_1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),0,0);
        iVar4 = *(int *)(param_2 + 0x88);
        iVar3 = *(int *)(param_2 + 0x80);
        *(undefined4 *)(iVar4 + iVar5) = 0xfffffffe;
        goto LAB_003a539a;
      }
      if (iVar1 != -1) goto LAB_003a539a;
      FUN_003a8d30(param_1,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8),0);
      iVar3 = *(int *)(param_2 + 0x80);
      iVar8 = iVar8 + 1;
      iVar4 = *(int *)(param_2 + 0x88);
      *(undefined4 *)(iVar4 + iVar5) = 0xfffffffd;
      iVar5 = iVar5 + 0x1c;
    } while (iVar8 < iVar3);
  }
LAB_003a53d2:
  iVar3 = *(int *)(param_2 + 0xf0);
  if (iVar3 != 0) {
    uVar6 = *(uint *)(param_2 + 0xec);
    iVar4 = iVar3 * 4;
    if (uVar6 < uVar6 + iVar3 * 0x14) {
      uVar7 = uVar6;
      do {
        if ((int)((uint)*(byte *)(uVar7 + 0x10) << 0x1e) < 0) {
          iVar3 = FUN_003905a4(param_1,uVar7);
          if (iVar3 != 1) {
            uVar6 = (*(byte *)(uVar7 + 3) & 0x3f) >> 5;
            if (iVar3 == 3) {
              uVar6 = 1;
            }
            if ((uVar6 != 0) || ((iVar3 == 0 && (*(int *)(param_1 + 0x39c) == 3)))) {
              iVar3 = *(int *)(uVar7 + 0xc);
              HintPreloadData(uVar7 + 0x48);
              if (iVar3 == 0) {
                FUN_00393b74(param_1,"Writing zero-length unknown chunk");
                iVar3 = *(int *)(uVar7 + 0xc);
              }
              FUN_003a7be4(param_1,uVar7,*(undefined4 *)(uVar7 + 8),iVar3);
              iVar3 = *(int *)(param_2 + 0xf0);
              uVar6 = *(uint *)(param_2 + 0xec);
              iVar4 = iVar3 << 2;
              goto LAB_003a5522;
            }
          }
          iVar3 = *(int *)(param_2 + 0xf0);
          uVar6 = *(uint *)(param_2 + 0xec);
          iVar4 = iVar3 << 2;
        }
LAB_003a5522:
        uVar7 = uVar7 + 0x14;
      } while (uVar7 < uVar6 + (iVar4 + iVar3) * 4);
    }
  }
  return;
}

