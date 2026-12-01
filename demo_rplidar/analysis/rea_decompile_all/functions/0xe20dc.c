// rea decompile_all
// name: FUN_000e20dc
// address: 0xe20dc
// body: available
// range: 0xe20dc-0xe2135 inclusive
// range: 0xe2148-0xe2369 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000e2364) */
/* WARNING: Removing unreachable block (ram,0x000e2350) */

uint FUN_000e20dc(uint param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_1 < 0x10) {
    uVar7 = 3;
    uVar13 = 7;
    uVar12 = 8;
    uVar14 = 0xb;
    uVar9 = 4;
    uVar8 = 6;
    uVar5 = 2;
    uVar6 = 9;
    uVar1 = 5;
    iVar10 = 1;
  }
  else if (param_1 < 0x800) {
    uVar7 = 4;
    uVar13 = 8;
    uVar12 = 9;
    uVar14 = 0xc;
    uVar9 = 5;
    uVar8 = 7;
    uVar5 = 3;
    uVar6 = 10;
    uVar1 = 6;
    iVar10 = 2;
  }
  else if (param_1 < 0x40000) {
    uVar7 = 5;
    uVar13 = 9;
    uVar12 = 10;
    uVar14 = 0xd;
    uVar9 = 6;
    uVar8 = 8;
    uVar5 = 4;
    uVar6 = 0xb;
    uVar1 = 7;
    iVar10 = 3;
  }
  else if (param_1 < 0x2000000) {
    uVar7 = 6;
    uVar13 = 10;
    uVar12 = 0xb;
    uVar14 = 0xe;
    uVar9 = 7;
    uVar8 = 9;
    uVar5 = 5;
    uVar6 = 0xc;
    uVar1 = 8;
    iVar10 = 4;
  }
  else {
    uVar7 = 7;
    uVar13 = 0xb;
    uVar12 = 0xc;
    uVar14 = 0xf;
    uVar9 = 8;
    uVar8 = 10;
    uVar5 = 6;
    uVar6 = 0xd;
    uVar1 = 9;
    iVar10 = 5;
  }
  switch(param_2) {
  case 0:
  case 0xd:
    uVar6 = *param_3;
    if ((int)uVar6 < 0) {
      return uVar14;
    }
    if (0x7f < (int)uVar6) {
      if ((int)uVar6 < 0x4000) {
        return uVar7;
      }
      if ((int)uVar6 < 0x200000) {
        return uVar9;
      }
      if (0xfffffff < (int)uVar6) {
        uVar1 = uVar8;
      }
      return uVar1;
    }
    break;
  case 1:
    uVar3 = *param_3;
    if ((int)uVar3 < 0) {
      uVar3 = ~(uVar3 << 1);
    }
    else {
      uVar3 = uVar3 << 1;
    }
    goto joined_r0x000e22b4;
  case 2:
  case 7:
  case 10:
    goto switchD_000e2132_caseD_2;
  case 3:
  case 8:
    uVar2 = param_3[1];
    uVar3 = *param_3;
    if (uVar2 != 0) {
      if (uVar2 < 8) {
        return uVar8;
      }
      if (uVar2 < 0x400) {
        return uVar13;
      }
      if (uVar2 < 0x20000) {
        return uVar12;
      }
      if (uVar2 < 0x1000000) {
        return uVar6;
      }
      return uVar14 & (int)uVar2 >> 0x20;
    }
    goto joined_r0x000e22b4;
  case 4:
    uVar2 = *param_3;
    uVar11 = param_3[1];
    if ((int)uVar11 < 0) {
      uVar11 = ~(uVar11 * 2 + (uint)((uVar2 & 0x80000000) != 0));
      uVar3 = ~(uVar2 << 1);
    }
    else {
      uVar3 = uVar2 * 2;
      uVar11 = uVar11 * 2 + (uint)CARRY4(uVar2,uVar2);
    }
    if (uVar11 != 0) {
      if (uVar11 < 8) {
        return uVar8;
      }
      if (uVar11 < 0x400) {
        return uVar13;
      }
      if (uVar11 < 0x20000) {
        return uVar12;
      }
      if (uVar11 < 0x1000000) {
        return uVar6;
      }
      return uVar14 & (int)uVar11 >> 0x20;
    }
    goto joined_r0x000e22b4;
  case 5:
  case 9:
  case 0xb:
    return uVar6;
  case 6:
    uVar3 = *param_3;
joined_r0x000e22b4:
    if (0x7f < uVar3) {
      if (uVar3 < 0x4000) {
        return uVar7;
      }
      if (uVar3 < 0x200000) {
        return uVar9;
      }
      if (0xfffffff < uVar3) {
        uVar1 = uVar8;
      }
      return uVar1;
    }
    break;
  case 0xc:
    break;
  case 0xe:
    if ((char *)*param_3 != (char *)0x0) {
      uVar1 = strlen((char *)*param_3);
joined_r0x000e2204:
      if (uVar1 < 0x80) {
        return uVar1 + iVar10 + 1;
      }
      if (uVar1 < 0x4000) {
        return uVar1 + iVar10 + 2;
      }
      if (uVar1 < 0x200000) {
        return uVar1 + iVar10 + 3;
      }
      if (uVar1 < 0x10000000) {
        iVar10 = iVar10 + 4;
      }
      else {
        iVar10 = iVar10 + 5;
      }
      return uVar1 + iVar10;
    }
    break;
  case 0xf:
    uVar1 = *param_3;
    if (uVar1 < 0x80) {
      iVar4 = 1;
    }
    else if (uVar1 < 0x4000) {
      iVar4 = 2;
    }
    else if (uVar1 < 0x200000) {
      iVar4 = 3;
    }
    else if (uVar1 < 0x10000000) {
      iVar4 = 4;
    }
    else {
      iVar4 = 5;
    }
    return uVar1 + iVar10 + iVar4;
  case 0x10:
    if (*param_3 != 0) {
      uVar1 = FUN_000e1b18();
      goto joined_r0x000e2204;
    }
    break;
  default:
    return 0;
  }
  uVar1 = uVar5;
switchD_000e2132_caseD_2:
  return uVar1;
}

