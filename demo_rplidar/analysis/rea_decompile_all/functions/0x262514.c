// rea decompile_all
// name: FUN_00262514
// address: 0x262514
// body: available
// range: 0x262514-0x262619 inclusive
// range: 0x262644-0x2628a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26289e to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262514(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int extraout_r3;
  int iVar7;
  int iVar8;
  uint unaff_r9;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint local_30;
  uint uStack_2c;
  
  iVar1 = FUN_00262428();
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  *(int *)(param_2 + 0x48) = iVar1;
  FUN_00262408(param_1,&local_30,4);
  *(uint *)(param_2 + 0x24) = local_30;
  FUN_00262408(param_1,&local_30,4);
  *(uint *)(param_2 + 0x28) = local_30;
  FUN_00262408(param_1,&local_30,1);
  *(undefined1 *)(param_2 + 6) = (undefined1)local_30;
  FUN_00262408(param_1,&local_30,1);
  *(undefined1 *)(param_2 + 7) = (undefined1)local_30;
  FUN_00262408(param_1,&local_30,1);
  *(undefined1 *)(param_2 + 8) = (undefined1)local_30;
  FUN_00262408(param_1,&local_30,4);
  uVar10 = local_30;
  if (local_30 + 1 < 0x40000000) {
    iVar1 = local_30 << 2;
    uVar2 = FUN_0025e5b0(*param_1,0,0,iVar1);
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(uint *)(param_2 + 0x14) = uVar10;
    FUN_00262408(param_1,uVar2,iVar1);
    FUN_00262408(param_1,&local_30,4);
    uVar10 = local_30;
    if (local_30 + 1 < 0x10000000) {
      iVar8 = local_30 * 0x10;
      iVar1 = FUN_0025e5b0(*param_1,0,0,iVar8);
      *(int *)(param_2 + 0x2c) = iVar1;
      *(uint *)(param_2 + 0x10) = uVar10;
      if (0 < (int)uVar10) {
        iVar4 = iVar1;
        do {
          *(undefined4 *)(iVar4 + 8) = 0;
          iVar4 = iVar4 + 0x10;
        } while (iVar1 + iVar8 != iVar4);
        iVar8 = 0;
        do {
          unaff_r9 = iVar8 * 0x10;
          FUN_00262408(param_1,&local_30,1);
          puVar11 = (uint *)(iVar1 + unaff_r9);
          switch(local_30 & 0xff) {
          case 0:
            puVar11[2] = 0;
            break;
          case 1:
            FUN_00262408(param_1,&local_30,1);
            *(uint *)(iVar1 + unaff_r9) = local_30 & 0xff;
            puVar11[2] = 1;
            if (uVar10 != iVar8 + 1U) goto LAB_00262662;
            goto LAB_00262688;
          case 3:
            FUN_00262408(param_1,&local_30,8);
            puVar11[2] = 3;
            *puVar11 = local_30;
            puVar11[1] = uStack_2c;
            break;
          case 4:
          case 0x14:
            iVar4 = FUN_00262428(param_1);
            *(int *)(iVar1 + unaff_r9) = iVar4;
            puVar11[2] = *(byte *)(iVar4 + 4) | 0x40;
            break;
          case 0x13:
            FUN_00262408(param_1,&local_30,8);
            puVar11[2] = 0x13;
            *puVar11 = local_30;
            puVar11[1] = uStack_2c;
          }
          if (uVar10 == iVar8 + 1U) break;
LAB_00262662:
          iVar8 = iVar8 + 1;
          iVar1 = *(int *)(param_2 + 0x2c);
        } while( true );
      }
LAB_00262688:
      FUN_00262408(param_1,&local_30,4);
      uVar10 = local_30;
      if (local_30 + 1 < 0x20000000) {
        iVar1 = FUN_0025e5b0(*param_1,0,0,local_30 << 3);
        *(int *)(param_2 + 0x40) = iVar1;
        if (0 < (int)uVar10) {
          unaff_r9 = 0;
        }
        *(uint *)(param_2 + 0xc) = uVar10;
        uVar9 = unaff_r9;
        if (0 < (int)uVar10) {
          do {
            *(uint *)(iVar1 + uVar9 * 8) = unaff_r9;
            uVar9 = uVar9 + 1;
          } while (uVar10 != uVar9);
          uVar10 = 0;
          while( true ) {
            iVar8 = uVar10 * 8;
            FUN_00262408(param_1,&local_30,1);
            uVar10 = uVar10 + 1;
            *(undefined1 *)(iVar1 + iVar8 + 4) = (undefined1)local_30;
            iVar1 = *(int *)(param_2 + 0x40);
            FUN_00262408(param_1,&local_30);
            *(undefined1 *)(iVar8 + iVar1 + 5) = (undefined1)local_30;
            if (uVar9 == uVar10) break;
            iVar1 = *(int *)(param_2 + 0x40);
          }
        }
        FUN_00262408(param_1,&local_30,4);
        uVar10 = local_30;
        if (local_30 + 1 < 0x40000000) {
          iVar1 = local_30 * 4;
          puVar3 = (undefined4 *)FUN_0025e5b0(*param_1,0,0,iVar1);
          *(undefined4 **)(param_2 + 0x34) = puVar3;
          *(uint *)(param_2 + 0x1c) = uVar10;
          if (0 < (int)uVar10) {
            puVar5 = puVar3;
            do {
              puVar6 = puVar5 + 1;
              *puVar5 = 0;
              puVar5 = puVar6;
            } while (puVar3 + uVar10 != puVar6);
            iVar8 = 0;
            while( true ) {
              uVar2 = FUN_0025d2ec(*param_1);
              iVar4 = *(int *)(param_2 + 0x34);
              *(undefined4 *)((int)puVar3 + iVar8) = uVar2;
              FUN_00262514(param_1,*(undefined4 *)(iVar4 + iVar8),*(undefined4 *)(param_2 + 0x48));
              if (iVar1 + -4 == iVar8) break;
              puVar3 = *(undefined4 **)(param_2 + 0x34);
              iVar8 = iVar8 + 4;
            }
          }
          FUN_00262408(param_1,&local_30,4);
          uVar10 = local_30;
          if (local_30 + 1 < 0x40000000) {
            iVar1 = local_30 << 2;
            uVar2 = FUN_0025e5b0(*param_1,0,0,iVar1);
            *(undefined4 *)(param_2 + 0x38) = uVar2;
            *(uint *)(param_2 + 0x18) = uVar10;
            FUN_00262408(param_1,uVar2,iVar1);
            FUN_00262408(param_1,&local_30,4);
            uVar10 = local_30;
            if (local_30 + 1 < 0x15555556) {
              iVar4 = local_30 * 0xc;
              iVar8 = FUN_0025e5b0(*param_1,0,0,iVar4);
              *(int *)(param_2 + 0x3c) = iVar8;
              iVar1 = extraout_r3;
              if (0 < (int)uVar10) {
                iVar1 = 0;
              }
              *(uint *)(param_2 + 0x20) = uVar10;
              iVar7 = iVar1;
              if (0 < (int)uVar10) {
                do {
                  *(int *)(iVar8 + iVar7) = iVar1;
                  iVar7 = iVar7 + 0xc;
                } while (iVar4 != iVar7);
                iVar1 = 0;
                while( true ) {
                  uVar2 = FUN_00262428(param_1);
                  iVar7 = *(int *)(param_2 + 0x3c);
                  *(undefined4 *)(iVar8 + iVar1) = uVar2;
                  FUN_00262408(param_1,&local_30,4);
                  iVar8 = *(int *)(param_2 + 0x3c);
                  *(uint *)(iVar7 + iVar1 + 4) = local_30;
                  iVar8 = iVar8 + iVar1;
                  iVar1 = iVar1 + 0xc;
                  FUN_00262408(param_1,&local_30,4);
                  *(uint *)(iVar8 + 8) = local_30;
                  if (iVar4 == iVar1) break;
                  iVar8 = *(int *)(param_2 + 0x3c);
                }
              }
              FUN_00262408(param_1,&local_30,4);
              if (0 < (int)local_30) {
                uVar10 = 0;
                do {
                  iVar1 = *(int *)(param_2 + 0x40);
                  uVar2 = FUN_00262428(param_1);
                  *(undefined4 *)(iVar1 + uVar10 * 8) = uVar2;
                  uVar10 = uVar10 + 1;
                } while (local_30 != uVar10);
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0025e5a0(*param_1);
}

