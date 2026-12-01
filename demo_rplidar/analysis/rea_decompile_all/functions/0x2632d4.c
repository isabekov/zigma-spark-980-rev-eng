// rea decompile_all
// name: FUN_002632d4
// address: 0x2632d4
// body: available
// range: 0x2632d4-0x263477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x263474 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002632d4(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_50 [44];
  
  iVar7 = *(int *)(param_1 + 0xc);
  do {
    uVar2 = *(uint *)(iVar7 + -0x18);
    if ((uVar2 & 0xf) - 3 < 2) {
      uVar1 = *(uint *)(iVar7 + -8);
      if ((uVar1 & 0xf) != 4) {
        if ((uVar1 & 0xf) != 3) goto LAB_002632ec;
        FUN_0025ec24(param_1,iVar7 + -0x10);
        uVar1 = *(uint *)(iVar7 + -8);
        uVar2 = *(uint *)(iVar7 + -0x18);
      }
      if ((uVar1 == 0x44) && (*(char *)(*(int *)(iVar7 + -0x10) + 7) == '\0')) {
        if ((uVar2 & 0xf) == 3) {
          FUN_0025ec24(param_1,iVar7 + -0x20);
          iVar5 = -0x10;
          iVar3 = 1;
        }
        else {
          iVar5 = -0x10;
          iVar3 = 1;
        }
      }
      else if ((uVar2 == 0x44) && (*(char *)(*(int *)(iVar7 + -0x20) + 7) == '\0')) {
        iVar5 = -0x10;
        iVar3 = 1;
        *(undefined4 *)(iVar7 + -0x20) = *(undefined4 *)(iVar7 + -0x10);
        *(undefined4 *)(iVar7 + -0x1c) = *(undefined4 *)(iVar7 + -0xc);
        *(undefined4 *)(iVar7 + -0x18) = *(undefined4 *)(iVar7 + -8);
        *(undefined4 *)(iVar7 + -0x14) = *(undefined4 *)(iVar7 + -4);
      }
      else {
        iVar3 = *(int *)(iVar7 + -0x10);
        if (*(char *)(iVar3 + 4) == '\x04') {
          uVar2 = (uint)*(byte *)(iVar3 + 7);
        }
        else {
          uVar2 = *(uint *)(iVar3 + 0xc);
        }
        if (param_2 < 2) {
          iVar5 = 0;
          iVar4 = -0x10;
          iVar3 = iVar5;
          iVar8 = 1;
        }
        else {
          piVar6 = (int *)(iVar7 + -0x20);
          iVar8 = 1;
          while( true ) {
            if ((piVar6[2] & 0xfU) != 4) {
              if ((piVar6[2] & 0xfU) != 3) {
                iVar3 = iVar8 + -1;
                iVar4 = iVar8 * -0x10;
                iVar5 = iVar4 + 0x10;
                goto LAB_002633aa;
              }
              FUN_0025ec24(param_1,piVar6);
            }
            iVar3 = *piVar6;
            if (*(char *)(iVar3 + 4) == '\x04') {
              uVar1 = (uint)*(byte *)(iVar3 + 7);
            }
            else {
              uVar1 = *(uint *)(iVar3 + 0xc);
            }
            if (~uVar2 <= uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0025bdec(param_1,"string length overflow");
            }
            iVar9 = iVar8 + 1;
            uVar2 = uVar2 + uVar1;
            piVar6 = piVar6 + -4;
            if (param_2 == iVar9) break;
            iVar8 = iVar9;
          }
          iVar4 = param_2 * -0x10;
          iVar5 = iVar4 + 0x10;
          iVar3 = iVar8;
          iVar8 = iVar9;
        }
LAB_002633aa:
        if (uVar2 < 0x29) {
          FUN_00262a94(iVar7,iVar8,auStack_50);
          iVar9 = FUN_002615fc(param_1,auStack_50,uVar2);
        }
        else {
          iVar9 = FUN_002615a4(param_1,uVar2);
          FUN_00262a94(iVar7,iVar8,iVar9 + 0x10);
        }
        *(int *)(iVar7 + iVar4) = iVar9;
        *(uint *)(iVar7 + iVar4 + 8) = *(byte *)(iVar9 + 4) | 0x40;
      }
    }
    else {
LAB_002632ec:
      iVar5 = -0x10;
      iVar3 = 1;
      FUN_00262338(param_1,iVar7 + -0x20,iVar7 + -0x10,iVar7 + -0x20,0x16);
    }
    param_2 = param_2 - iVar3;
    iVar7 = *(int *)(param_1 + 0xc) + iVar5;
    *(int *)(param_1 + 0xc) = iVar7;
    if (param_2 < 2) {
      return;
    }
  } while( true );
}

