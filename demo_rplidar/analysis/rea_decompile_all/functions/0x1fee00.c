// rea decompile_all
// name: FUN_001fee00
// address: 0x1fee00
// body: available
// range: 0x1fee00-0x1ff0fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fee00(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  string *psVar1;
  int iVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  string *psVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  string *psVar13;
  string *psVar14;
  string *psVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  string *psVar19;
  undefined4 *__s1;
  int iVar20;
  int iVar21;
  string *local_64;
  string *local_60;
  undefined4 *local_58;
  string *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = (param_3 + -1) / 2;
  if (param_2 < iVar10) {
    iVar17 = param_2;
    local_58 = (undefined4 *)(param_1 + param_2 * 0x18 + 8);
    do {
      iVar11 = iVar17 + 1;
      iVar21 = iVar11 * 2 + -1;
      __s1 = *(undefined4 **)(param_1 + iVar11 * 0x30);
      puVar5 = *(undefined4 **)(param_1 + iVar21 * 0x18);
      puVar16 = (undefined4 *)(param_1 + iVar11 * 0x30);
      puVar12 = (undefined4 *)(iVar21 * 0x18 + param_1);
      uVar18 = puVar16[1];
      uVar6 = puVar12[1];
      uVar7 = uVar6;
      if (uVar18 <= uVar6) {
        uVar7 = uVar18;
      }
      if ((uVar7 == 0) || (iVar2 = memcmp(__s1,puVar5,uVar7), iVar2 == 0)) {
        iVar2 = uVar18 - uVar6;
      }
      iVar20 = iVar11 * 2;
      if (iVar2 < 0) {
        __s1 = puVar5;
        uVar18 = uVar6;
        iVar20 = iVar21;
        puVar16 = puVar12;
      }
      puVar5 = puVar16 + 2;
      psVar1 = (string *)(param_1 + iVar17 * 0x18);
      iVar11 = iVar11 * 0x30;
      if (iVar2 < 0) {
        iVar11 = iVar21 * 0x18;
      }
      puVar12 = *(undefined4 **)(param_1 + iVar17 * 0x18);
      if (puVar5 == __s1) {
        std::__cxx11::string::_M_assign(psVar1);
        puVar12 = (undefined4 *)*puVar16;
      }
      else {
        if (local_58 == puVar12) {
          *(undefined4 **)(param_1 + iVar17 * 0x18) = __s1;
          *(uint *)(psVar1 + 4) = uVar18;
          *(undefined4 *)(psVar1 + 8) = puVar16[2];
        }
        else {
          uVar4 = *(undefined4 *)(psVar1 + 8);
          *(undefined4 **)(param_1 + iVar17 * 0x18) = __s1;
          *(uint *)(psVar1 + 4) = uVar18;
          *(undefined4 *)(psVar1 + 8) = puVar16[2];
          if (puVar12 != (undefined4 *)0x0) {
            *puVar16 = puVar12;
            puVar16[2] = uVar4;
            goto LAB_001fee84;
          }
        }
        *puVar16 = puVar5;
        puVar12 = puVar5;
      }
LAB_001fee84:
      puVar16[1] = 0;
      *(undefined1 *)puVar12 = 0;
      if (iVar10 <= iVar20) goto LAB_001feef0;
      iVar17 = iVar20;
      local_58 = puVar5;
    } while( true );
  }
  iVar11 = param_2 * 0x18;
  iVar20 = param_2;
LAB_001feef0:
  if ((-1 < param_3 << 0x1f) && (iVar20 == (param_3 + -2) / 2)) {
    psVar14 = (string *)(param_1 + iVar11);
    iVar20 = iVar20 * 2 + 1;
    psVar19 = *(string **)psVar14;
    iVar11 = iVar20 * 0x18;
    psVar15 = *(string **)(param_1 + iVar11);
    puVar16 = (undefined4 *)(param_1 + iVar11);
    psVar1 = (string *)(puVar16 + 2);
    if (psVar15 == psVar1) {
      std::__cxx11::string::_M_assign(psVar14);
      psVar1 = *(string **)(param_1 + iVar11);
    }
    else {
      if (psVar19 == psVar14 + 8) {
        uVar4 = puVar16[1];
        *(string **)psVar14 = psVar15;
        *(undefined4 *)(psVar14 + 4) = uVar4;
        *(undefined4 *)(psVar14 + 8) = puVar16[2];
      }
      else {
        uVar9 = puVar16[1];
        *(string **)psVar14 = psVar15;
        uVar4 = *(undefined4 *)(psVar14 + 8);
        *(undefined4 *)(psVar14 + 4) = uVar9;
        *(undefined4 *)(psVar14 + 8) = puVar16[2];
        if (psVar19 != (string *)0x0) {
          *puVar16 = psVar19;
          puVar16[2] = uVar4;
          psVar1 = psVar19;
          goto LAB_001ff0b0;
        }
      }
      *puVar16 = psVar1;
    }
LAB_001ff0b0:
    puVar16[1] = 0;
    *psVar1 = (string)0x0;
  }
  local_40 = (string *)*param_4;
  if (local_40 == (string *)(param_4 + 2)) {
    local_38 = *(undefined4 *)local_40;
    uStack_34 = *(undefined4 *)(local_40 + 4);
    uStack_2c = *(undefined4 *)(local_40 + 0xc);
    uStack_30 = *(undefined4 *)(local_40 + 8);
    local_40 = (string *)&local_38;
  }
  else {
    local_38 = param_4[2];
  }
  uVar18 = param_4[1];
  *param_4 = (string *)(param_4 + 2);
  param_4[1] = 0;
  *(undefined1 *)(param_4 + 2) = 0;
  psVar1 = local_40;
  if (param_2 < iVar20) {
    iVar10 = (iVar20 + -1) - (iVar20 + -1 >> 0x1f);
    psVar14 = (string *)(param_1 + iVar11 + 8);
    local_64 = local_40;
    while( true ) {
      iVar17 = iVar10 >> 1;
      psVar15 = (string *)(param_1 + iVar17 * 0x18);
      psVar19 = *(string **)(param_1 + iVar17 * 0x18);
      uVar6 = *(uint *)(psVar15 + 4);
      uVar7 = uVar6;
      if (uVar18 <= uVar6) {
        uVar7 = uVar18;
      }
      if ((uVar7 == 0) || (iVar10 = memcmp(psVar19,local_64,uVar7), iVar10 == 0)) {
        iVar10 = uVar6 - uVar18;
      }
      if (-1 < iVar10) break;
      psVar13 = psVar15 + 8;
      psVar3 = (string *)(param_1 + iVar20 * 0x18);
      psVar8 = *(string **)(param_1 + iVar20 * 0x18);
      if (psVar13 == psVar19) {
        std::__cxx11::string::_M_assign(psVar3);
        psVar8 = *(string **)(param_1 + iVar17 * 0x18);
      }
      else {
        if (psVar8 == psVar14) {
          *(string **)(param_1 + iVar20 * 0x18) = psVar19;
          *(uint *)(psVar3 + 4) = uVar6;
          *(undefined4 *)(psVar3 + 8) = *(undefined4 *)(psVar15 + 8);
        }
        else {
          uVar4 = *(undefined4 *)(psVar3 + 8);
          *(string **)(param_1 + iVar20 * 0x18) = psVar19;
          *(uint *)(psVar3 + 4) = uVar6;
          *(undefined4 *)(psVar3 + 8) = *(undefined4 *)(psVar15 + 8);
          if (psVar8 != (string *)0x0) {
            *(string **)(param_1 + iVar17 * 0x18) = psVar8;
            *(undefined4 *)(psVar15 + 8) = uVar4;
            goto LAB_001feff6;
          }
        }
        *(string **)(param_1 + iVar17 * 0x18) = psVar13;
        psVar8 = psVar13;
      }
LAB_001feff6:
      *(undefined4 *)(psVar15 + 4) = 0;
      *psVar8 = (string)0x0;
      psVar14 = psVar13;
      if (iVar17 <= param_2) goto joined_r0x001ff00c;
      iVar10 = (iVar17 + -1) - (iVar17 + -1 >> 0x1f);
      local_64 = local_40;
      iVar20 = iVar17;
    }
    psVar15 = (string *)(param_1 + iVar20 * 0x18);
    psVar1 = local_64;
  }
  else {
    psVar15 = (string *)(param_1 + iVar11);
    psVar14 = psVar15 + 8;
  }
joined_r0x001ff00c:
  if (psVar1 == (string *)&local_38) {
    std::__cxx11::string::_M_assign(psVar15);
  }
  else {
    local_40 = *(string **)psVar15;
    if (local_40 == psVar14) {
      *(string **)psVar15 = psVar1;
      *(uint *)(psVar15 + 4) = uVar18;
      *(undefined4 *)(psVar15 + 8) = local_38;
    }
    else {
      *(string **)psVar15 = psVar1;
      *(uint *)(psVar15 + 4) = uVar18;
      uVar4 = *(undefined4 *)(psVar15 + 8);
      *(undefined4 *)(psVar15 + 8) = local_38;
      if (local_40 != (string *)0x0) {
        local_38 = uVar4;
        goto LAB_001fefb0;
      }
    }
    local_40 = (string *)&local_38;
  }
LAB_001fefb0:
  local_60 = (string *)&local_38;
  *local_40 = (string)0x0;
  if (local_40 != local_60) {
    operator_delete(local_40);
  }
  return;
}

