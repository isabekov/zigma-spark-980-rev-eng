// rea decompile_all
// name: FUN_003a1e24
// address: 0x3a1e24
// body: available
// range: 0x3a1e24-0x3a218d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1f04 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a213a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a2144 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3a218a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a1e24(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  
  bVar4 = *(byte *)(param_1 + 0x2a7);
  uVar6 = (uint)bVar4;
  uVar7 = *(uint *)(param_1 + 0x248);
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"internal row logic error");
  }
  pbVar9 = (byte *)(*(int *)(param_1 + 0x26c) + 1);
  if (*(uint *)(param_1 + 0x280) != 0) {
    if (uVar6 < 8) {
      uVar3 = uVar7 * uVar6 + 7 >> 3;
    }
    else {
      uVar3 = uVar7 * (bVar4 >> 3);
    }
    if (uVar3 != *(uint *)(param_1 + 0x280)) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"internal row size calculation error");
    }
  }
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"internal row width error");
  }
  uVar3 = uVar7 * uVar6;
  uVar12 = uVar3 & 7;
  if (uVar12 == 0) {
    bVar8 = 0;
    bVar11 = 0;
    pbVar13 = (byte *)0x0;
  }
  else {
    if (uVar6 < 8) {
      uVar2 = uVar3 + 7 >> 3;
    }
    else {
      uVar2 = uVar7 * (bVar4 >> 3);
    }
    if ((*(uint *)(param_1 + 0x1c4) & 0x10000) == 0) {
      bVar11 = (byte)(0xff >> uVar12);
    }
    else {
      bVar11 = (byte)(0xff << uVar12);
    }
    bVar8 = param_2[uVar2 - 1];
    pbVar13 = param_2 + (uVar2 - 1);
  }
  if (*(char *)(param_1 + 0x29c) != '\0') {
    bVar1 = *(byte *)(param_1 + 0x29d);
    uVar2 = (uint)bVar1;
    uVar12 = *(uint *)(param_1 + 0x1c4);
    if ((((uint)(uVar2 < 6) & uVar12 >> 1) != 0) &&
       ((param_3 == 0 || ((param_3 == 1 && ((bVar1 & 1) != 0)))))) {
      uVar3 = (uVar2 & 1) << (3 - (uVar2 + 1 >> 1) & 0xff) & 7;
      if (uVar7 <= uVar3) {
        return;
      }
      if (7 < uVar6) {
        if ((bVar4 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00393e54(param_1,"invalid user transform pixel depth");
        }
        uVar12 = (uint)(bVar4 >> 3);
        iVar5 = uVar12 * uVar3;
        param_2 = param_2 + iVar5;
        pbVar9 = pbVar9 + iVar5;
        uVar6 = uVar12 * uVar7 - iVar5;
        uVar7 = uVar12;
        if ((param_3 != 0) && (uVar7 = uVar12 << (6 - uVar2 >> 1 & 0xff), uVar6 <= uVar7)) {
          uVar7 = uVar6;
        }
        uVar12 = uVar12 << (7 - uVar2 >> 1 & 0xff);
        if (uVar7 == 2) {
          do {
            *param_2 = *pbVar9;
            param_2[1] = pbVar9[1];
            if (uVar6 <= uVar12) {
              return;
            }
            uVar6 = uVar6 - uVar12;
            pbVar9 = pbVar9 + uVar12;
            param_2 = param_2 + uVar12;
          } while (1 < uVar6);
          *param_2 = *pbVar9;
          return;
        }
        if (uVar7 == 3) {
          *param_2 = *pbVar9;
          param_2[1] = pbVar9[1];
          param_2[2] = pbVar9[2];
          for (; uVar12 < uVar6; uVar6 = uVar6 - uVar12) {
            pbVar9 = pbVar9 + uVar12;
            param_2 = param_2 + uVar12;
            *param_2 = *pbVar9;
            param_2[1] = pbVar9[1];
            param_2[2] = pbVar9[2];
          }
          return;
        }
        if (uVar7 == 1) {
          *param_2 = *pbVar9;
          if (uVar6 <= uVar12) {
            return;
          }
          iVar5 = 0;
          do {
            uVar6 = uVar6 - uVar12;
            param_2[iVar5 + uVar12] = pbVar9[iVar5 + uVar12];
            iVar5 = iVar5 + uVar12;
          } while (uVar12 < uVar6);
          return;
        }
        if ((0xf < uVar7) ||
           (uVar3 = (uint)param_2 | (uint)pbVar9 | uVar12 | uVar7, (int)(uVar3 << 0x1f) < 0)) {
          while (memcpy(param_2,pbVar9,uVar7), uVar12 < uVar6) {
            uVar6 = uVar6 - uVar12;
            pbVar9 = pbVar9 + uVar12;
            param_2 = param_2 + uVar12;
            if (uVar6 <= uVar7) {
              uVar7 = uVar6;
            }
          }
          return;
        }
        if ((uVar3 & 3) != 0) {
          uVar3 = uVar12 - uVar7 & 0xfffffffe;
          while( true ) {
            uVar2 = uVar7;
            do {
              pbVar13 = pbVar9 + 2;
              uVar2 = uVar2 - 2;
              pbVar10 = param_2 + 2;
              *(undefined2 *)param_2 = *(undefined2 *)pbVar9;
              pbVar9 = pbVar13;
              param_2 = pbVar10;
            } while (uVar2 != 0);
            if (uVar6 <= uVar12) break;
            uVar6 = uVar6 - uVar12;
            param_2 = pbVar10 + uVar3;
            pbVar9 = pbVar13 + uVar3;
            if (uVar6 < uVar7) {
              param_2 = param_2 + -1;
              pbVar13 = pbVar9;
              do {
                pbVar10 = pbVar13 + 1;
                param_2 = param_2 + 1;
                *param_2 = *pbVar13;
                pbVar13 = pbVar10;
              } while (pbVar10 != pbVar9 + uVar6);
              return;
            }
          }
          return;
        }
        uVar3 = uVar12 - uVar7 & 0xfffffffc;
        while( true ) {
          uVar2 = uVar7;
          do {
            pbVar13 = pbVar9 + 4;
            uVar2 = uVar2 - 4;
            pbVar10 = param_2 + 4;
            *(undefined4 *)param_2 = *(undefined4 *)pbVar9;
            pbVar9 = pbVar13;
            param_2 = pbVar10;
          } while (uVar2 != 0);
          if (uVar6 <= uVar12) break;
          uVar6 = uVar6 - uVar12;
          param_2 = pbVar10 + uVar3;
          pbVar9 = pbVar13 + uVar3;
          if (uVar6 < uVar7) {
            param_2 = param_2 + -1;
            pbVar13 = pbVar9;
            do {
              pbVar10 = pbVar13 + 1;
              param_2 = param_2 + 1;
              *param_2 = *pbVar13;
              pbVar13 = pbVar10;
            } while (pbVar10 != pbVar9 + uVar6);
            return;
          }
        }
        return;
      }
      uVar3 = __aeabi_uidiv(8,uVar6);
      if ((uVar12 & 0x10000) == 0) {
        if (param_3 == 0) {
          iVar5 = 0;
          if (uVar6 != 1) {
            if (uVar6 == 2) {
              iVar5 = 1;
            }
            else {
              iVar5 = 2;
            }
          }
          uVar6 = *(uint *)(&DAT_00416130 + (uVar2 + iVar5 * 6) * 4);
        }
        else {
          iVar5 = 0;
          if (uVar6 != 1) {
            if (uVar6 == 2) {
              iVar5 = 1;
            }
            else {
              iVar5 = 2;
            }
          }
          uVar6 = *(uint *)(&DAT_004160a0 + (iVar5 * 3 + (uint)(bVar1 >> 1) + 9) * 4);
        }
      }
      else if (param_3 == 0) {
        iVar5 = 0;
        if (uVar6 != 1) {
          if (uVar6 == 2) {
            iVar5 = 1;
          }
          else {
            iVar5 = 2;
          }
        }
        uVar6 = *(uint *)(&DAT_004160e8 + (uVar2 + iVar5 * 6) * 4);
      }
      else {
        if (uVar6 == 1) {
          iVar5 = 0;
        }
        else if (uVar6 == 2) {
          iVar5 = 1;
        }
        else {
          iVar5 = 2;
        }
        uVar6 = *(uint *)(&DAT_004160a0 + (iVar5 * 3 + (uint)(bVar1 >> 1)) * 4);
      }
      while( true ) {
        if ((uVar6 & 0xff) != 0) {
          if ((uVar6 & 0xff) == 0xff) {
            bVar4 = *pbVar9;
          }
          else {
            bVar4 = (byte)uVar6 & (*pbVar9 ^ *param_2) ^ *param_2;
          }
          *param_2 = bVar4;
        }
        if (uVar7 <= uVar3) break;
        uVar7 = uVar7 - uVar3;
        param_2 = param_2 + 1;
        pbVar9 = pbVar9 + 1;
        uVar6 = uVar6 >> 8 | uVar6 << 0x18;
      }
      goto LAB_003a1ecc;
    }
  }
  if (uVar6 < 8) {
    __n = uVar3 + 7 >> 3;
  }
  else {
    __n = uVar7 * (bVar4 >> 3);
  }
  memcpy(param_2,pbVar9,__n);
LAB_003a1ecc:
  if (pbVar13 != (byte *)0x0) {
    *pbVar13 = *pbVar13 ^ (bVar8 ^ *pbVar13) & bVar11;
  }
  return;
}

