// rea decompile_all
// name: FUN_0025f928
// address: 0x25f928
// body: available
// range: 0x25f928-0x25fbe1 inclusive
// range: 0x25fc1e-0x260079 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25fdaa to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x260048 to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x260054 to 0x25f11c FUN_0025f11c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x260076 to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x0025fbde */

void FUN_0025f928(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int iVar8;
  ushort uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  int *local_48;
  undefined4 local_44;
  int local_40;
  undefined1 local_3c;
  char local_3b;
  undefined1 local_3a;
  int local_38;
  
  uVar11 = *(undefined4 *)(param_1 + 4);
  piVar12 = *(int **)(param_1 + 0x30);
  uVar9 = *(short *)(*(int *)(param_1 + 0x34) + 0x6e) + 1;
  *(ushort *)(*(int *)(param_1 + 0x34) + 0x6e) = uVar9;
  if (200 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0025f11c(piVar12,200,"C levels");
  }
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0x10a) {
LAB_0025fc3e:
    uVar11 = FUN_00266900(piVar12);
    FUN_0025f5a4(param_1,uVar11);
  }
  else {
    if (iVar10 < 0x10b) {
      if (iVar10 == 0x103) {
        FUN_002684dc();
        FUN_00260bc0(param_1);
        FUN_0025f5f8(param_1,0x106,0x103,uVar11);
        goto LAB_0025f9b4;
      }
      if (iVar10 < 0x104) {
        if (iVar10 == 0x3b) {
LAB_0025fa42:
          FUN_002684dc(param_1);
          goto LAB_0025f9b4;
        }
        if (iVar10 == 0x102) goto LAB_0025fc3e;
      }
      else {
        if (iVar10 == 0x108) {
          local_52 = 1;
          local_54 = *(undefined1 *)((int)piVar12 + 0x2a);
          local_5c = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
          local_58 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x10);
          local_53 = 0;
          local_60 = piVar12[3];
          piVar12[3] = (int)&local_60;
          FUN_002684dc();
          uVar6 = FUN_0025f00c(param_1);
          iVar10 = *(int *)(param_1 + 0x10);
          if (iVar10 == 0x3d) {
            iVar10 = *(int *)(param_1 + 0x30);
            uVar1 = *(undefined1 *)(iVar10 + 0x2c);
            uVar3 = FUN_0026792c(param_1,"(for index)",0xb);
            FUN_0025f164(param_1,uVar3);
            uVar3 = FUN_0026792c(param_1,"(for limit)",0xb);
            FUN_0025f164(param_1,uVar3);
            uVar3 = FUN_0026792c(param_1,"(for step)",10);
            FUN_0025f164(param_1,uVar3);
            FUN_0025f164(param_1,uVar6);
            FUN_0025eff8(param_1,0x3d);
            FUN_00260ba4(param_1);
            FUN_0025eff8(param_1,0x2c);
            FUN_00260ba4(param_1);
            if (*(int *)(param_1 + 0x10) == 0x2c) {
              FUN_002684dc(param_1);
              FUN_00260ba4(param_1);
            }
            else {
              uVar2 = *(undefined1 *)(iVar10 + 0x2c);
              uVar6 = FUN_00266a8c(iVar10,extraout_r1,1,0);
              FUN_002669e8(iVar10,uVar2,uVar6);
              FUN_00266a44(iVar10,1);
            }
            FUN_00260bfc(param_1,uVar1,uVar11,1,1);
          }
          else {
            if ((iVar10 != 0x10c) && (iVar10 != 0x2c)) {
                    /* WARNING: Subroutine does not return */
              FUN_00267924(param_1,"\'=\' or \'in\' expected");
            }
            iVar10 = *(int *)(param_1 + 0x30);
            uVar1 = *(undefined1 *)(iVar10 + 0x2c);
            uVar3 = FUN_0026792c(param_1,"(for generator)",0xf);
            FUN_0025f164(param_1,uVar3);
            uVar3 = FUN_0026792c(param_1,"(for state)",0xb);
            FUN_0025f164(param_1,uVar3);
            uVar3 = FUN_0026792c(param_1,"(for control)",0xd);
            FUN_0025f164(param_1,uVar3);
            FUN_0025f164(param_1,uVar6);
            if (*(int *)(param_1 + 0x10) == 0x2c) {
              iVar5 = 4;
              while( true ) {
                FUN_002684dc(param_1);
                uVar6 = FUN_0025f00c(param_1);
                FUN_0025f164(param_1,uVar6);
                if (*(int *)(param_1 + 0x10) != 0x2c) break;
                iVar5 = iVar5 + 1;
              }
              iVar5 = iVar5 + -2;
            }
            else {
              iVar5 = 1;
            }
            FUN_0025eff8(param_1,0x10c);
            uVar3 = *(undefined4 *)(param_1 + 4);
            uVar6 = FUN_00260844(param_1,&local_48);
            FUN_0025f64c(param_1 + 0x30,3,uVar6,&local_48);
            FUN_00266a1c(iVar10,3);
            FUN_00260bfc(param_1,uVar1,uVar3,iVar5,0);
          }
          FUN_0025f5f8(param_1,0x106,0x108,uVar11);
          FUN_0025f6d0(piVar12);
          goto LAB_0025f9b4;
        }
        if (iVar10 == 0x109) {
          FUN_002684dc();
          FUN_0025f410(param_1,&local_60);
          iVar10 = *(int *)(param_1 + 0x10);
          while (iVar10 == 0x2e) {
            FUN_0025f04c(param_1,&local_60);
            iVar10 = *(int *)(param_1 + 0x10);
          }
          if (iVar10 == 0x3a) {
            FUN_0025f04c(param_1,&local_60);
          }
          FUN_002600ec(param_1,&local_48,iVar10 == 0x3a,uVar11);
          FUN_00266fdc(*(undefined4 *)(param_1 + 0x30),&local_60,&local_48);
          FUN_0026748c(*(undefined4 *)(param_1 + 0x30),uVar11);
          goto LAB_0025f9b4;
        }
      }
    }
    else {
      if (iVar10 == 0x111) {
        uVar6 = FUN_00266940(piVar12);
        local_52 = 1;
        local_54 = *(undefined1 *)((int)piVar12 + 0x2a);
        local_5c = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
        local_58 = *(int *)(*(int *)(piVar12[2] + 0x44) + 0x10);
        local_53 = 0;
        local_60 = piVar12[3];
        local_3a = 0;
        local_3b = '\0';
        local_48 = &local_60;
        piVar12[3] = (int)&local_48;
        local_44 = local_5c;
        local_40 = local_58;
        local_3c = local_54;
        FUN_002684dc(param_1);
        FUN_002600a4(param_1);
        FUN_0025f5f8(param_1,0x115,0x111,uVar11);
        uVar11 = FUN_00260b7c(param_1);
        if (local_3b != '\0') {
          FUN_00266984(piVar12,uVar11,local_3c);
        }
        FUN_0025f6d0(piVar12);
        FUN_0026695c(piVar12,uVar11,uVar6);
        FUN_0025f6d0(piVar12);
        goto LAB_0025f9b4;
      }
      if (iVar10 < 0x112) {
        if (iVar10 == 0x10b) {
          local_48 = (int *)0xffffffff;
          FUN_00260cec(param_1,&local_48);
          iVar10 = *(int *)(param_1 + 0x10);
          while (iVar10 == 0x105) {
            FUN_00260cec(param_1,&local_48);
            iVar10 = *(int *)(param_1 + 0x10);
          }
          if (iVar10 == 0x104) {
            FUN_002684dc(param_1);
            FUN_00260bc0(param_1);
          }
          FUN_0025f5f8(param_1,0x106,0x10b,uVar11);
          FUN_00266948(piVar12,local_48);
          goto LAB_0025f9b4;
        }
        if (iVar10 == 0x10d) {
          FUN_002684dc();
          if (*(int *)(param_1 + 0x10) == 0x109) {
            FUN_002684dc(param_1);
            piVar12 = *(int **)(param_1 + 0x30);
            uVar11 = FUN_0025f00c(param_1);
            FUN_0025f164(param_1,uVar11);
            FUN_0025f078(*(undefined4 *)(param_1 + 0x30),1);
            FUN_002600ec(param_1,&local_48,0,*(undefined4 *)(param_1 + 4));
            *(int *)(*(int *)(*piVar12 + 0x3c) +
                     *(short *)(**(int **)(piVar12[2] + 0x44) + (local_40 + piVar12[9]) * 2) * 0xc +
                    4) = piVar12[4];
          }
          else {
            iVar10 = 0;
            while( true ) {
              iVar10 = iVar10 + 1;
              uVar11 = FUN_0025f00c(param_1);
              FUN_0025f164(param_1,uVar11);
              if (*(int *)(param_1 + 0x10) != 0x2c) break;
              FUN_002684dc(param_1);
            }
            if (*(int *)(param_1 + 0x10) == 0x3d) {
              FUN_002684dc(param_1);
              uVar11 = FUN_00260844(param_1,&local_48);
            }
            else {
              uVar11 = 0;
            }
            FUN_0025f64c(param_1 + 0x30,iVar10,uVar11,&local_48);
            FUN_0025f078(*(undefined4 *)(param_1 + 0x30),iVar10);
          }
          goto LAB_0025f9b4;
        }
      }
      else {
        if (iVar10 == 0x116) {
          FUN_002684dc();
          uVar6 = FUN_00266940(piVar12);
          uVar3 = FUN_00260b7c(param_1);
          local_3a = 1;
          local_3c = *(undefined1 *)((int)piVar12 + 0x2a);
          local_44 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
          local_40 = *(int *)(*(int *)(piVar12[2] + 0x44) + 0x10);
          local_3b = 0;
          local_48 = (int *)piVar12[3];
          piVar12[3] = (int)&local_48;
          FUN_0025eff8(param_1,0x103);
          FUN_00260bc0(param_1);
          uVar4 = FUN_00266900(piVar12);
          FUN_0026695c(piVar12,uVar4,uVar6);
          FUN_0025f5f8(param_1,0x106,0x116,uVar11);
          FUN_0025f6d0(piVar12);
          FUN_00266948(piVar12,uVar3);
          goto LAB_0025f9b4;
        }
        if (iVar10 == 0x120) {
          FUN_002684dc();
          iVar5 = FUN_0025f00c(param_1);
          iVar14 = *(int *)(param_1 + 0x30);
          iVar13 = *(int *)(param_1 + 0x44);
          iVar10 = *(int *)(*(int *)(iVar14 + 0xc) + 4);
          if (iVar10 < *(int *)(iVar13 + 0x1c)) {
            iVar8 = *(int *)(*(int *)(iVar13 + 0x18) + iVar10 * 0x10);
            piVar12 = (int *)(iVar10 * 0x10 + *(int *)(iVar13 + 0x18));
            while( true ) {
              if (iVar5 == iVar8) {
                uVar11 = FUN_0025ecc0(*(undefined4 *)(*(int *)(iVar14 + 8) + 0x34),
                                      "label \'%s\' already defined on line %d",iVar5 + 0x10,
                                      piVar12[2]);
                iVar10 = *(int *)(iVar14 + 8);
                *(undefined4 *)(iVar10 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
                FUN_00267924(iVar10,uVar11);
              }
              iVar10 = iVar10 + 1;
              if (*(int *)(iVar13 + 0x1c) == iVar10) break;
              piVar12 = piVar12 + 4;
              iVar8 = *piVar12;
            }
          }
          FUN_0025eff8(param_1,0x120);
          uVar6 = FUN_00266940(iVar14);
          iVar10 = FUN_0025f0b8(param_1 + 0x30,param_1 + 0x34,iVar13 + 0x18,iVar5,uVar11,uVar6);
          iVar5 = *(int *)(param_1 + 0x10);
          if (iVar5 == 0x3b || iVar5 == 0x120) {
            do {
              FUN_0025f928(param_1);
              iVar5 = *(int *)(param_1 + 0x10);
            } while (iVar5 == 0x120 || iVar5 == 0x3b);
          }
          if ((iVar5 < 0x104) || ((0x106 < iVar5 && (iVar5 != 0x121)))) {
            iVar10 = *(int *)(iVar13 + 0x18) + iVar10 * 0x10;
          }
          else {
            iVar10 = *(int *)(iVar13 + 0x18) + iVar10 * 0x10;
            *(undefined1 *)(iVar10 + 0xc) = *(undefined1 *)(*(int *)(iVar14 + 0xc) + 0xc);
          }
          FUN_0025f4f8(param_1,iVar10);
          goto LAB_0025f9b4;
        }
        if (iVar10 == 0x112) {
          FUN_002684dc();
          piVar12 = *(int **)(param_1 + 0x30);
          if (*(int *)(param_1 + 0x10) == 0x3b) {
            iVar10 = 0;
            uVar7 = 0;
          }
          else {
            iVar10 = FUN_00260844(param_1,&local_48);
            if ((int)local_48 - 0xdU < 2) {
              FUN_00266aac(piVar12,&local_48,0xffffffff);
              if (local_48 == (int *)0xd && iVar10 == 1) {
                *(uint *)(*(int *)(*piVar12 + 0x30) + local_40 * 4) =
                     *(uint *)(*(int *)(*piVar12 + 0x30) + local_40 * 4) & 0xffffffc0 | 0x25;
              }
              uVar7 = (uint)*(byte *)((int)piVar12 + 0x2a);
              iVar10 = -1;
            }
            else if (iVar10 == 1) {
              uVar7 = FUN_00266e60(piVar12);
            }
            else {
              FUN_00266e2c();
              uVar7 = (uint)*(byte *)((int)piVar12 + 0x2a);
            }
          }
          FUN_00266930(piVar12,uVar7,iVar10);
          if (*(int *)(param_1 + 0x10) != 0x3b) goto LAB_0025f9b4;
          goto LAB_0025fa42;
        }
      }
    }
    FUN_00260968(param_1,&local_40);
    if (*(int *)(param_1 + 0x10) == 0x2c || *(int *)(param_1 + 0x10) == 0x3d) {
      local_48 = (int *)0x0;
      FUN_00260a44(param_1,&local_48,1);
    }
    else {
      if (local_40 != 0xd) {
                    /* WARNING: Subroutine does not return */
        FUN_00267924(param_1,"syntax error");
      }
      *(uint *)(*(int *)(*piVar12 + 0x30) + local_38 * 4) =
           *(uint *)(*(int *)(*piVar12 + 0x30) + local_38 * 4) & 0xff803fff | 0x4000;
    }
  }
LAB_0025f9b4:
  *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x2c) =
       *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x2a);
  *(short *)(*(int *)(param_1 + 0x34) + 0x6e) = *(short *)(*(int *)(param_1 + 0x34) + 0x6e) + -1;
  return;
}

