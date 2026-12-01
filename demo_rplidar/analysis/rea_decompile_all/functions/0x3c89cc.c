// rea decompile_all
// name: FUN_003c89cc
// address: 0x3c89cc
// body: available
// range: 0x3c89cc-0x3c8c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c8c74 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003c89cc(undefined4 *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  string *psVar5;
  string *psVar6;
  undefined1 *puVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  string *psVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  void *pvVar15;
  void *pvVar16;
  void *unaff_r8;
  void *pvVar17;
  void *pvVar18;
  undefined4 *puVar19;
  void *pvVar20;
  bool bVar21;
  void *local_48;
  void *local_44;
  int local_40;
  int local_3c;
  void *local_38;
  void *local_34;
  
  if (*(char *)(param_1 + 9) == '\0') {
    iVar8 = param_1[7];
    if (iVar8 != param_1[6]) {
      uVar3 = *(uint *)(iVar8 + -4);
      if ((uint)param_1[1] < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar3);
      }
      std::__cxx11::string::_M_erase((uint)param_1,uVar3);
      local_40 = param_1[7];
      if ((iVar8 != local_40) && (iVar14 = (local_40 - iVar8 >> 2) * -0x45d1745d, 0 < iVar14)) {
        psVar11 = (string *)(iVar8 + -0x2c);
        puVar19 = param_1;
        do {
          psVar1 = *(string **)(psVar11 + 0x2c);
          psVar5 = psVar11 + 0x34;
          psVar6 = *(string **)(iVar8 + -0x2c);
          if (psVar1 == psVar5) {
            std::__cxx11::string::_M_assign(psVar11);
            psVar5 = *(string **)(psVar11 + 0x2c);
          }
          else {
            if (psVar6 == psVar11 + 8) {
              uVar2 = *(undefined4 *)(psVar11 + 0x30);
              *(string **)(iVar8 + -0x2c) = psVar1;
              *(undefined4 *)(iVar8 + -0x28) = uVar2;
              *(undefined4 *)(iVar8 + -0x24) = *(undefined4 *)(psVar11 + 0x34);
            }
            else {
              uVar4 = *(undefined4 *)(psVar11 + 0x30);
              *(string **)(iVar8 + -0x2c) = psVar1;
              uVar2 = *(undefined4 *)(iVar8 + -0x24);
              *(undefined4 *)(iVar8 + -0x28) = uVar4;
              *(undefined4 *)(iVar8 + -0x24) = *(undefined4 *)(psVar11 + 0x34);
              if (psVar6 != (string *)0x0) {
                *(string **)(psVar11 + 0x2c) = psVar6;
                *(undefined4 *)(psVar11 + 0x34) = uVar2;
                psVar5 = psVar6;
                goto LAB_003c8a5a;
              }
            }
            *(string **)(psVar11 + 0x2c) = psVar5;
          }
LAB_003c8a5a:
          *(undefined4 *)(psVar11 + 0x30) = 0;
          *psVar5 = (string)0x0;
          *(undefined4 *)(iVar8 + -0xc) = 0;
          pvVar15 = *(void **)(iVar8 + -0x14);
          pvVar18 = *(void **)(iVar8 + -0x10);
          *(undefined4 *)(iVar8 + -0x14) = 0;
          *(undefined4 *)(iVar8 + -0x10) = 0;
          bVar21 = pvVar15 != pvVar18;
          if (bVar21) {
            puVar19 = (undefined4 *)((int)pvVar15 + 0x18);
            unaff_r8 = pvVar15;
          }
          *(undefined4 *)(iVar8 + -0x14) = *(undefined4 *)(psVar11 + 0x44);
          *(undefined4 *)(psVar11 + 0x44) = 0;
          uVar2 = *(undefined4 *)(iVar8 + -0x10);
          *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)(psVar11 + 0x48);
          *(undefined4 *)(psVar11 + 0x48) = uVar2;
          uVar2 = *(undefined4 *)(iVar8 + -0xc);
          *(undefined4 *)(iVar8 + -0xc) = *(undefined4 *)(psVar11 + 0x4c);
          *(undefined4 *)(psVar11 + 0x4c) = uVar2;
          while (bVar21) {
            FUN_0004cb78(puVar19);
            if ((void *)puVar19[-6] != (void *)((int)unaff_r8 + 8)) {
              operator_delete((void *)puVar19[-6]);
            }
            unaff_r8 = (void *)((int)unaff_r8 + 0x2c);
            puVar19 = puVar19 + 0xb;
            bVar21 = pvVar18 != unaff_r8;
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          puVar7 = *(undefined1 **)(psVar11 + 0x2c);
          *(string *)(iVar8 + -8) = psVar11[0x50];
          *(undefined4 *)(psVar11 + 0x30) = 0;
          *puVar7 = 0;
          FUN_003c83d4(iVar8);
          iVar14 = iVar14 + -1;
          *(undefined4 *)(iVar8 + -4) = *(undefined4 *)(psVar11 + 0x54);
          iVar8 = iVar8 + 0x2c;
          psVar11 = psVar11 + 0x2c;
        } while (iVar14 != 0);
        local_40 = param_1[7];
      }
      local_3c = *(int *)(local_40 + -0x14);
      param_1[7] = local_40 + -0x2c;
      iVar8 = *(int *)(local_40 + -0x10);
      if (local_3c != iVar8) {
        local_48 = (void *)(local_3c + 8);
        do {
          local_34 = *(void **)((int)local_48 + 0x10);
          local_38 = *(void **)((int)local_48 + 0x14);
          if (local_34 != local_38) {
            local_44 = (void *)((int)local_34 + 8);
            do {
              pvVar15 = *(void **)((int)local_44 + 0x10);
              pvVar18 = *(void **)((int)local_44 + 0x14);
              if (pvVar15 != pvVar18) {
                pvVar17 = (void *)((int)pvVar15 + 8);
                do {
                  pvVar16 = *(void **)((int)pvVar17 + 0x10);
                  pvVar20 = *(void **)((int)pvVar17 + 0x14);
                  if (pvVar16 != pvVar20) {
                    pvVar13 = (void *)((int)pvVar16 + 8);
                    do {
                      pvVar12 = *(void **)((int)pvVar13 + 0x14);
                      pvVar9 = *(void **)((int)pvVar13 + 0x10);
                      if (*(void **)((int)pvVar13 + 0x10) != pvVar12) {
                        do {
                          pvVar10 = (void *)((int)pvVar9 + 0x2c);
                          FUN_0004dfb4(pvVar9);
                          pvVar9 = pvVar10;
                        } while (pvVar12 != pvVar10);
                        pvVar12 = *(void **)((int)pvVar13 + 0x10);
                      }
                      if (pvVar12 != (void *)0x0) {
                        operator_delete(pvVar12);
                      }
                      if (pvVar13 != *(void **)((int)pvVar13 + -8)) {
                        operator_delete(*(void **)((int)pvVar13 + -8));
                      }
                      pvVar16 = (void *)((int)pvVar16 + 0x2c);
                      pvVar13 = (void *)((int)pvVar13 + 0x2c);
                    } while (pvVar20 != pvVar16);
                    pvVar20 = *(void **)((int)pvVar17 + 0x10);
                  }
                  if (pvVar20 != (void *)0x0) {
                    operator_delete(pvVar20);
                  }
                  if (*(void **)((int)pvVar17 + -8) != pvVar17) {
                    operator_delete(*(void **)((int)pvVar17 + -8));
                  }
                  pvVar15 = (void *)((int)pvVar15 + 0x2c);
                  pvVar17 = (void *)((int)pvVar17 + 0x2c);
                } while (pvVar18 != pvVar15);
                pvVar18 = *(void **)((int)local_44 + 0x10);
              }
              if (pvVar18 != (void *)0x0) {
                operator_delete(pvVar18);
              }
              if (local_44 != *(void **)((int)local_44 + -8)) {
                operator_delete(*(void **)((int)local_44 + -8));
              }
              local_44 = (void *)((int)local_44 + 0x2c);
              local_34 = (void *)((int)local_34 + 0x2c);
            } while (local_38 != local_34);
            local_38 = *(void **)((int)local_48 + 0x10);
          }
          if (local_38 != (void *)0x0) {
            operator_delete(local_38);
          }
          if (*(void **)((int)local_48 + -8) != local_48) {
            operator_delete(*(void **)((int)local_48 + -8));
          }
          local_48 = (void *)((int)local_48 + 0x2c);
          local_3c = local_3c + 0x2c;
        } while (iVar8 != local_3c);
      }
      if (*(void **)(local_40 + -0x14) != (void *)0x0) {
        operator_delete(*(void **)(local_40 + -0x14));
      }
      if (*(void **)(local_40 + -0x2c) != (void *)(local_40 + -0x24)) {
        operator_delete(*(void **)(local_40 + -0x2c));
      }
      FUN_003c7f98(param_1);
    }
  }
  else {
    param_1[1] = 0;
    *(undefined1 *)*param_1 = 0;
    FUN_003c83d4();
  }
  return param_1;
}

