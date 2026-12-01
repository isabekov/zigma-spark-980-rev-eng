// rea decompile_all
// name: FUN_003a55dc
// address: 0x3a55dc
// body: available
// range: 0x3a55dc-0x3a5769 inclusive
// range: 0x3a8324-0x3a838f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a5766 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a55dc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_a8 [128];
  
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1d) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"No IDATs written into file");
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x290) < *(int *)(param_1 + 0x294)) {
    FUN_00393f24(param_1,"Wrote palette index exceeding num_palette");
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 8) << 0x16 < 0) {
      if (-1 < *(int *)(param_1 + 0x1bc) << 0x16) {
        FUN_003a97a8(param_1,param_2 + 0x8c);
      }
    }
    iVar2 = *(int *)(param_2 + 0x80);
    if (0 < iVar2) {
      iVar4 = 0;
      iVar3 = *(int *)(param_2 + 0x88);
      iVar7 = 0;
LAB_003a5650:
      do {
        iVar1 = *(int *)(iVar3 + iVar4);
        iVar8 = iVar3 + iVar4;
        if (iVar1 < 1) {
          if (iVar1 == 0) {
            iVar7 = iVar7 + 1;
            FUN_003a8e24(param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),0,0);
            iVar2 = *(int *)(param_2 + 0x80);
            iVar3 = *(int *)(param_2 + 0x88);
            *(undefined4 *)(iVar3 + iVar4) = 0xfffffffe;
            iVar4 = iVar4 + 0x1c;
            if (iVar2 <= iVar7) break;
            goto LAB_003a5650;
          }
          if (iVar1 == -1) {
            FUN_003a8d30(param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),0);
            iVar3 = *(int *)(param_2 + 0x88);
            iVar2 = *(int *)(param_2 + 0x80);
            *(undefined4 *)(iVar3 + iVar4) = 0xfffffffd;
          }
        }
        else {
          FUN_003a8f4c(param_1,iVar1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0x14),
                       *(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 8));
          iVar3 = *(int *)(param_2 + 0x88);
          iVar2 = *(int *)(param_2 + 0x80);
          *(undefined4 *)(iVar3 + iVar4) = 0xfffffffd;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar7 < iVar2);
    }
    iVar2 = *(int *)(param_2 + 0xf0);
    if (iVar2 != 0) {
      uVar5 = *(uint *)(param_2 + 0xec);
      iVar3 = iVar2 * 4;
      if (uVar5 < uVar5 + iVar2 * 0x14) {
        uVar6 = uVar5;
        do {
          if ((int)((uint)*(byte *)(uVar6 + 0x10) << 0x1c) < 0) {
            iVar2 = FUN_003905a4(param_1,uVar6);
            if (iVar2 != 1) {
              uVar5 = (*(byte *)(uVar6 + 3) & 0x3f) >> 5;
              if (iVar2 == 3) {
                uVar5 = 1;
              }
              if ((uVar5 != 0) || ((iVar2 == 0 && (*(int *)(param_1 + 0x39c) == 3)))) {
                iVar2 = *(int *)(uVar6 + 0xc);
                HintPreloadData(uVar6 + 0x48);
                if (iVar2 == 0) {
                  FUN_00393b74(param_1,"Writing zero-length unknown chunk");
                  iVar2 = *(int *)(uVar6 + 0xc);
                }
                FUN_003a7be4(param_1,uVar6,*(undefined4 *)(uVar6 + 8),iVar2);
                iVar2 = *(int *)(param_2 + 0xf0);
                uVar5 = *(uint *)(param_2 + 0xec);
                iVar3 = iVar2 << 2;
                goto LAB_003a56f2;
              }
            }
            iVar2 = *(int *)(param_2 + 0xf0);
            uVar5 = *(uint *)(param_2 + 0xec);
            iVar3 = iVar2 << 2;
          }
LAB_003a56f2:
          uVar6 = uVar6 + 0x14;
        } while (uVar6 < uVar5 + (iVar3 + iVar2) * 4);
      }
    }
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 8;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStackY_a8 + 0x88,0);
    FUN_003a7acc(auStackY_a8 + 0x8c,0x49454e44);
    FUN_003a49c0(param_1,auStackY_a8 + 0x88,8);
    *(undefined4 *)(param_1 + 0x264) = 0x49454e44;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStackY_a8 + 0x8c,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,0);
    FUN_003a7bb8(param_1);
  }
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x10;
  return;
}

