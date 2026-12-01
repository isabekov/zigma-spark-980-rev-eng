// rea decompile_all
// name: FUN_001fea4c
// address: 0x1fea4c
// body: available
// range: 0x1fea4c-0x1fed47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fea4c(string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  uint uVar4;
  undefined4 uVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  uint uVar9;
  string *psVar10;
  string *psVar11;
  uint uVar12;
  string *psVar13;
  string *psVar14;
  bool bVar15;
  string *local_68;
  string *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == param_1) || (param_2 == param_1 + 0x18)) {
    return;
  }
  local_68 = param_1 + 0x20;
  psVar14 = param_1 + 0x30;
  do {
    psVar6 = psVar14 + -0x18;
    uVar12 = *(uint *)(psVar14 + -0x14);
    HintPreloadData(psVar14 + 4);
    uVar9 = *(uint *)(param_1 + 4);
    HintPreloadData(psVar14);
    uVar4 = uVar12;
    if (uVar9 <= uVar12) {
      uVar4 = uVar9;
    }
    local_40 = *(string **)(psVar14 + -0x18);
    if ((uVar4 == 0) || (iVar1 = memcmp(local_40,*(void **)param_1,uVar4), iVar1 == 0)) {
      iVar1 = uVar12 - uVar9;
    }
    if (iVar1 < 0) {
      if (local_68 == local_40) {
        local_38 = *(undefined4 *)(psVar14 + -0x10);
        uStack_34 = *(undefined4 *)(psVar14 + -0xc);
        uStack_30 = *(undefined4 *)(psVar14 + -8);
        uStack_2c = *(undefined4 *)(psVar14 + -4);
        local_40 = (string *)&local_38;
      }
      else {
        local_38 = *(undefined4 *)(psVar14 + -0x10);
      }
      *(string **)(psVar14 + -0x18) = local_68;
      *(undefined4 *)(psVar14 + -0x14) = 0;
      iVar1 = ((int)(psVar14 + (-0x18 - (int)param_1)) >> 3) * -0x55555555;
      psVar14[-0x10] = (string)0x0;
      if (0 < iVar1) {
        psVar8 = psVar14 + -0x28;
        psVar7 = local_68;
        do {
          psVar11 = *(string **)(psVar8 + -8);
          psVar10 = *(string **)psVar6;
          if (psVar11 == psVar8) {
            std::__cxx11::string::_M_assign(psVar6);
            psVar10 = *(string **)(psVar8 + -8);
          }
          else {
            if (psVar7 == psVar10) {
              uVar2 = *(undefined4 *)(psVar8 + -4);
              *(string **)psVar6 = psVar11;
              *(undefined4 *)(psVar6 + 4) = uVar2;
              *(undefined4 *)(psVar6 + 8) = *(undefined4 *)psVar8;
            }
            else {
              uVar2 = *(undefined4 *)(psVar8 + -4);
              *(string **)psVar6 = psVar11;
              uVar5 = *(undefined4 *)(psVar6 + 8);
              *(undefined4 *)(psVar6 + 4) = uVar2;
              *(undefined4 *)(psVar6 + 8) = *(undefined4 *)psVar8;
              if (psVar10 != (string *)0x0) {
                *(string **)(psVar8 + -8) = psVar10;
                *(undefined4 *)psVar8 = uVar5;
                goto LAB_001fec50;
              }
            }
            *(string **)(psVar8 + -8) = psVar8;
            psVar10 = psVar8;
          }
LAB_001fec50:
          iVar1 = iVar1 + -1;
          *(undefined4 *)(psVar8 + -4) = 0;
          psVar7 = psVar7 + -0x18;
          psVar8 = psVar8 + -0x18;
          *psVar10 = (string)0x0;
          psVar6 = psVar6 + -0x18;
        } while (iVar1 != 0);
      }
      psVar6 = *(string **)param_1;
      if (local_40 == (string *)&local_38) {
        std::__cxx11::string::_M_assign(param_1);
      }
      else {
        uVar2 = local_38;
        if (psVar6 == param_1 + 8) {
          *(string **)param_1 = local_40;
          *(uint *)(param_1 + 4) = uVar12;
          *(undefined4 *)(param_1 + 8) = local_38;
        }
        else {
          *(uint *)(param_1 + 4) = uVar12;
          *(string **)param_1 = local_40;
          uVar5 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 8) = local_38;
joined_r0x001feba6:
          local_38 = uVar5;
          if (psVar6 != (string *)0x0) {
            local_40 = psVar6;
            goto LAB_001febae;
          }
        }
LAB_001fecc6:
        local_38 = uVar2;
        local_40 = (string *)&local_38;
      }
    }
    else {
      if (local_68 == local_40) {
        local_38 = *(undefined4 *)(psVar14 + -0x10);
        uStack_34 = *(undefined4 *)(psVar14 + -0xc);
        uStack_30 = *(undefined4 *)(psVar14 + -8);
        uStack_2c = *(undefined4 *)(psVar14 + -4);
        local_40 = (string *)&local_38;
      }
      else {
        local_38 = *(undefined4 *)(psVar14 + -0x10);
        HintPreloadData(psVar14 + 8);
      }
      HintPreloadData(psVar14 + 8);
      psVar10 = psVar14 + -0x30;
      *(undefined4 *)(psVar14 + -0x14) = 0;
      *(string **)(psVar14 + -0x18) = local_68;
      psVar14[-0x10] = (string)0x0;
      psVar7 = psVar6;
      psVar8 = local_68;
      while( true ) {
        uVar9 = *(uint *)(psVar7 + -0x14);
        psVar11 = *(string **)(psVar7 + -0x18);
        uVar4 = uVar9;
        if (uVar12 <= uVar9) {
          uVar4 = uVar12;
        }
        if ((uVar4 == 0) || (iVar1 = memcmp(local_40,psVar11,uVar4), iVar1 == 0)) {
          iVar1 = uVar12 - uVar9;
        }
        if (-1 < iVar1) break;
        psVar3 = *(string **)(psVar10 + 0x18);
        psVar13 = psVar8 + (-0x10 - (int)local_68) + (int)psVar6;
        if (psVar13 == psVar11) {
          std::__cxx11::string::_M_assign(psVar7);
          psVar3 = *(string **)(psVar7 + -0x18);
        }
        else {
          *(string **)(psVar10 + 0x18) = psVar11;
          *(uint *)(psVar10 + 0x1c) = uVar9;
          if (psVar3 == psVar8) {
            *(undefined4 *)(psVar10 + 0x20) = *(undefined4 *)(psVar7 + -0x10);
          }
          else {
            uVar2 = *(undefined4 *)(psVar10 + 0x20);
            *(undefined4 *)(psVar10 + 0x20) = *(undefined4 *)(psVar7 + -0x10);
            if (psVar3 != (string *)0x0) {
              *(string **)(psVar7 + -0x18) = psVar3;
              *(undefined4 *)(psVar7 + -0x10) = uVar2;
              goto LAB_001feb52;
            }
          }
          *(string **)(psVar7 + -0x18) = psVar13;
          psVar3 = psVar13;
        }
LAB_001feb52:
        *(undefined4 *)(psVar7 + -0x14) = 0;
        *psVar3 = (string)0x0;
        psVar10 = psVar10 + -0x18;
        psVar7 = psVar7 + -0x18;
        psVar8 = psVar13;
      }
      psVar6 = *(string **)psVar7;
      if (local_40 != (string *)&local_38) {
        uVar2 = local_38;
        if (psVar6 != psVar8) {
          uVar5 = *(undefined4 *)(psVar7 + 8);
          *(string **)psVar7 = local_40;
          *(uint *)(psVar7 + 4) = uVar12;
          *(undefined4 *)(psVar7 + 8) = local_38;
          goto joined_r0x001feba6;
        }
        *(string **)psVar7 = local_40;
        *(uint *)(psVar7 + 4) = uVar12;
        *(undefined4 *)(psVar7 + 8) = local_38;
        goto LAB_001fecc6;
      }
      std::__cxx11::string::_M_assign(psVar7);
    }
LAB_001febae:
    *local_40 = (string)0x0;
    if (local_40 != (string *)&local_38) {
      operator_delete(local_40);
    }
    local_68 = local_68 + 0x18;
    bVar15 = param_2 == psVar14;
    psVar14 = psVar14 + 0x18;
    if (bVar15) {
      return;
    }
  } while( true );
}

