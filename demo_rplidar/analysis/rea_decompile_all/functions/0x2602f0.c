// rea decompile_all
// name: FUN_002602f0
// address: 0x2602f0
// body: available
// range: 0x2602f0-0x26060b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2605fe to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x260608 to 0x25f11c FUN_0025f11c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002602f0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [28];
  
  piVar1 = *(int **)(param_1 + 0x30);
  uVar2 = *(short *)(*(int *)(param_1 + 0x34) + 0x6e) + 1;
  *(ushort *)(*(int *)(param_1 + 0x34) + 0x6e) = uVar2;
  if (200 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_0025f11c(piVar1,200,"C levels");
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0x2d) {
    uVar6 = 0;
LAB_0026032c:
    uVar5 = *(undefined4 *)(param_1 + 4);
    FUN_002684dc(param_1);
    FUN_002602f0(param_1,param_2,0xc);
    FUN_002671a8(*(undefined4 *)(param_1 + 0x30),uVar6,param_2,uVar5);
  }
  else {
    if (0x2d < iVar3) {
      if (iVar3 == 0x7e) {
        uVar6 = 1;
      }
      else {
        if (iVar3 != 0x10f) goto LAB_002603cc;
        uVar6 = 2;
      }
      goto LAB_0026032c;
    }
    if (iVar3 == 0x23) {
      uVar6 = 3;
      goto LAB_0026032c;
    }
LAB_002603cc:
    if (iVar3 == 0x114) {
      uVar6 = 2;
LAB_002604ca:
      param_2[4] = 0xffffffff;
      param_2[5] = 0xffffffff;
      *param_2 = uVar6;
      param_2[2] = 0;
LAB_0026040a:
      FUN_002684dc(param_1);
    }
    else {
      if (0x114 < iVar3) {
        if (iVar3 == 0x122) {
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          *param_2 = 5;
          uVar6 = *(undefined4 *)(param_1 + 0x1c);
          param_2[2] = *(undefined4 *)(param_1 + 0x18);
          param_2[3] = uVar6;
        }
        else if (iVar3 < 0x123) {
          if (iVar3 != 0x119) goto LAB_002605de;
          if (*(char *)(*piVar1 + 7) == '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_00267924(param_1,"cannot use \'...\' outside a vararg function");
          }
          uVar6 = FUN_002669c4(piVar1,0x2d,0,1,0);
          param_2[2] = uVar6;
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          *param_2 = 0xe;
        }
        else if (iVar3 == 0x123) {
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          *param_2 = 6;
          uVar6 = *(undefined4 *)(param_1 + 0x1c);
          param_2[2] = *(undefined4 *)(param_1 + 0x18);
          param_2[3] = uVar6;
        }
        else {
          if (iVar3 != 0x125) goto LAB_002605de;
          uVar6 = FUN_00266a70(piVar1,*(undefined4 *)(param_1 + 0x18));
          param_2[2] = uVar6;
          param_2[4] = 0xffffffff;
          param_2[5] = 0xffffffff;
          *param_2 = 4;
        }
        goto LAB_0026040a;
      }
      if (iVar3 == 0x107) {
        uVar6 = 3;
        goto LAB_002604ca;
      }
      if (iVar3 < 0x108) {
        if (iVar3 != 0x7b) goto LAB_002605de;
        FUN_002606b4(param_1,param_2);
      }
      else if (iVar3 == 0x109) {
        FUN_002684dc(param_1);
        FUN_002600ec(param_1,param_2,0,*(undefined4 *)(param_1 + 4));
      }
      else {
        if (iVar3 == 0x10e) {
          uVar6 = 1;
          goto LAB_002604ca;
        }
LAB_002605de:
        FUN_00260968(param_1,param_2);
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0x7e) {
    iVar4 = 5;
    iVar3 = 9;
  }
  else if (iVar3 < 0x7f) {
    if (iVar3 == 0x2d) {
      iVar4 = 10;
      iVar3 = 1;
    }
    else if (iVar3 < 0x2e) {
      if (iVar3 == 0x26) {
        iVar4 = 6;
        iVar3 = 7;
      }
      else if (iVar3 < 0x27) {
        if (iVar3 != 0x25) goto LAB_00260376;
        iVar4 = 0xb;
        iVar3 = 3;
      }
      else if (iVar3 == 0x2a) {
        iVar4 = 0xb;
        iVar3 = 2;
      }
      else {
        if (iVar3 != 0x2b) goto LAB_00260376;
        iVar4 = 10;
        iVar3 = 0;
      }
    }
    else if (iVar3 == 0x3e) {
      iVar4 = 3;
      iVar3 = 0x11;
    }
    else if (iVar3 < 0x3f) {
      if (iVar3 == 0x2f) {
        iVar4 = 0xb;
        iVar3 = 5;
      }
      else {
        if (iVar3 != 0x3c) goto LAB_00260376;
        iVar4 = 3;
        iVar3 = 0xe;
      }
    }
    else if (iVar3 == 0x5e) {
      iVar4 = 0xe;
      iVar3 = 4;
    }
    else {
      if (iVar3 != 0x7c) goto LAB_00260376;
      iVar4 = 4;
      iVar3 = 8;
    }
  }
  else if (iVar3 == 0x11a) {
    iVar4 = 3;
    iVar3 = 0xd;
  }
  else if (iVar3 < 0x11b) {
    if (iVar3 == 0x110) {
      iVar4 = 1;
      iVar3 = 0x14;
    }
    else if (iVar3 < 0x111) {
      if (iVar3 != 0x101) {
LAB_00260376:
        iVar3 = 0x15;
        goto LAB_00260378;
      }
      iVar4 = 2;
      iVar3 = 0x13;
    }
    else if (iVar3 == 0x117) {
      iVar4 = 0xb;
      iVar3 = 6;
    }
    else {
      if (iVar3 != 0x118) goto LAB_00260376;
      iVar4 = 9;
      iVar3 = 0xc;
    }
  }
  else if (iVar3 == 0x11d) {
    iVar4 = 3;
    iVar3 = 0x10;
  }
  else if (iVar3 < 0x11e) {
    if (iVar3 == 0x11b) {
      iVar4 = 3;
      iVar3 = 0x12;
    }
    else {
      if (iVar3 != 0x11c) goto LAB_00260376;
      iVar4 = 3;
      iVar3 = 0xf;
    }
  }
  else if (iVar3 == 0x11e) {
    iVar4 = 7;
    iVar3 = 10;
  }
  else {
    if (iVar3 != 0x11f) goto LAB_00260376;
    iVar4 = 7;
    iVar3 = 0xb;
  }
  if (param_3 < iVar4) {
    iVar4 = iVar3;
    do {
      uVar6 = *(undefined4 *)(param_1 + 4);
      FUN_002684dc(param_1);
      FUN_002672a8(*(undefined4 *)(param_1 + 0x30),iVar4,param_2);
      iVar3 = FUN_002602f0(param_1,auStack_40,(&UNK_003ed4dd)[iVar4 * 2]);
      FUN_002672e8(*(undefined4 *)(param_1 + 0x30),iVar4,param_2,auStack_40,uVar6);
      if (iVar3 == 0x15) break;
      iVar4 = iVar3;
    } while (param_3 < (int)(uint)(byte)(&DAT_003ed4dc)[iVar3 * 2]);
  }
LAB_00260378:
  *(short *)(*(int *)(param_1 + 0x34) + 0x6e) = *(short *)(*(int *)(param_1 + 0x34) + 0x6e) + -1;
  return iVar3;
}

