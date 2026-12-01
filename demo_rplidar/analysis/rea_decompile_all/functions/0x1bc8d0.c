// rea decompile_all
// name: FUN_001bc8d0
// address: 0x1bc8d0
// body: available
// range: 0x1bc8d0-0x1bcb09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bcb06 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc8d0(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_94;
  int local_90;
  undefined1 auStack_74 [20];
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  if ((*param_1 & 0xfff) == 4) {
    local_60 = 0x42ff0000;
    local_38 = &local_58;
    local_30[1] = 0;
    local_30[0] = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    local_4c = (int *)0x0;
    local_3c = 0;
    local_34 = local_30;
    FUN_002829f4(auStack_74,&local_60);
    FUN_0029c588(param_1,auStack_74);
    do {
      if (local_58 < 3) {
        uVar6 = param_1[2];
        if ((int)uVar6 < 1) break;
        bVar2 = true;
LAB_001bca38:
        iVar3 = 0;
        uVar5 = param_1[3];
        do {
          if (0 < (int)uVar5) {
            uVar6 = param_1[4];
            iVar7 = 0;
            piVar8 = (int *)param_1[0xb];
            do {
              iVar4 = iVar7 * 4;
              iVar7 = iVar7 + 1;
              *(undefined4 *)(*piVar8 * iVar3 + uVar6 + iVar4) =
                   *(undefined4 *)(*local_34 * iVar3 + local_50 + iVar4);
              uVar5 = param_1[3];
            } while (iVar7 < (int)uVar5);
            uVar6 = param_1[2];
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar6);
      }
      else {
        iVar3 = 1;
        bVar2 = true;
        do {
          if (2 < local_54) {
            local_94 = 4;
            local_90 = 1;
            do {
              if (0xfeff < *(int *)(local_50 + local_94 + *local_34 * iVar3)) {
                iVar7 = 0;
                do {
                  iVar9 = *(int *)param_1[0xb] * (iVar3 + -1 + iVar7);
                  iVar10 = param_1[4] + local_94 + iVar9;
                  iVar4 = *(int *)(iVar10 + -4);
                  if (((iVar4 != 0 && iVar4 < 0xff00) ||
                      (iVar4 = *(int *)(param_1[4] + local_94 + iVar9), iVar4 != 0 && iVar4 < 0xff00
                      )) || (iVar4 = *(int *)(iVar10 + 4), iVar4 < 0xff00 && iVar4 != 0)) {
                    bVar2 = false;
                    *(int *)(local_50 + local_94 + *local_34 * iVar3) = iVar4;
                    break;
                  }
                  bVar1 = iVar7 < 2;
                  iVar7 = iVar7 + 1;
                } while (bVar1);
              }
              local_90 = local_90 + 1;
              local_94 = local_94 + 4;
            } while (local_90 < local_54 + -1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_58 + -1);
        uVar6 = param_1[2];
        if (0 < (int)uVar6) goto LAB_001bca38;
      }
    } while (!bVar2);
    if (local_4c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_4c);
        iVar3 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        FUN_0028289c(&local_60);
      }
    }
    iVar3 = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    if (0 < local_5c) {
      piVar8 = local_38 + -1;
      do {
        piVar8 = piVar8 + 1;
        *piVar8 = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_5c);
    }
    local_4c = (int *)0x0;
    if (local_34 != local_30) {
      FUN_0027f94c();
    }
  }
  else {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,
               "Error: wavefrontRegionGrowing: provided image is not of type CV_32SC1.",0x46);
    piVar8 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar8[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar8 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar8 + 0x18))(piVar8,10);
      }
    }
    std::ostream::put('0');
    std::ostream::flush();
  }
  return;
}

