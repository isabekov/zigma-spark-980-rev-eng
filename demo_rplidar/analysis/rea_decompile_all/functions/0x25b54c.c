// rea decompile_all
// name: FUN_0025b54c
// address: 0x25b54c
// body: available
// range: 0x25b54c-0x25b5a9 inclusive
// range: 0x25b5d0-0x25b641 inclusive
// range: 0x25b650-0x25b767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0025b54c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  
LAB_0025b560:
  iVar1 = FUN_0025d38c(param_1,param_3 + 1,param_2);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    return "local";
  }
  if (param_2 < 1) {
    return (char *)0x0;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  iVar2 = 1;
  iVar9 = -1;
  puVar10 = (uint *)(iVar4 + -4);
  iVar1 = 0;
  do {
    puVar10 = puVar10 + 1;
    uVar5 = *puVar10;
    iVar3 = iVar2 + -1;
    uVar11 = (uVar5 & 0x3fff) >> 6;
    switch(uVar5 & 0x3f) {
    case 4:
      if (((int)uVar11 <= (int)param_3) && ((int)param_3 <= (int)(uVar11 + (uVar5 >> 0x17)))) {
LAB_0025b5d8:
        iVar9 = iVar3;
        if (iVar3 < iVar1) goto LAB_0025b5ee;
      }
      break;
    default:
      if ((param_3 == uVar11 & (byte)(&DAT_003ed4ac)[uVar5 & 0x3f] >> 6) != 0) goto LAB_0025b5d8;
      break;
    case 0x1e:
      iVar6 = ((uVar5 >> 0xe) - 0x1ffff) + iVar2;
      if (iVar3 < iVar6 && (iVar1 < iVar6 && iVar6 <= param_2)) {
        iVar1 = iVar6;
      }
      break;
    case 0x24:
    case 0x25:
      if (((int)param_3 < (int)uVar11) || (iVar9 = iVar3, iVar1 <= iVar3)) break;
LAB_0025b5ee:
      if (param_2 <= iVar2) {
        return (char *)0x0;
      }
      iVar9 = -1;
      goto LAB_0025b5e2;
    case 0x29:
      if ((int)(uVar11 + 1) < (int)param_3) goto LAB_0025b5d8;
    }
    if (param_2 <= iVar2) break;
LAB_0025b5e2:
    iVar2 = iVar2 + 1;
  } while( true );
  if (iVar9 == -1) {
    return (char *)0x0;
  }
  uVar5 = *(uint *)(iVar4 + iVar9 * 4);
  uVar11 = uVar5 & 0x3f;
  switch(uVar11) {
  case 0:
    break;
  case 1:
  case 2:
    if (uVar11 == 1) {
      uVar5 = uVar5 >> 0xe;
    }
    else {
      uVar5 = *(uint *)(iVar4 + (iVar9 + 1) * 4) >> 6;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x2c) + uVar5 * 0x10 + 8) & 0xf) == 4) {
      *param_4 = *(int *)(*(int *)(param_1 + 0x2c) + uVar5 * 0x10) + 0x10;
      return "constant";
    }
    return (char *)0x0;
  default:
    goto switchD_0025b63e_caseD_3;
  case 5:
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + (uVar5 >> 0x17) * 8);
    if (iVar1 == 0) {
      pcVar7 = "?";
    }
    else {
      pcVar7 = (char *)(iVar1 + 0x10);
    }
    *param_4 = (int)pcVar7;
    return "upvalue";
  case 6:
  case 7:
    uVar8 = (uVar5 & 0x7fffff) >> 0xe;
    if (uVar11 == 7) {
      pcVar7 = (char *)FUN_0025d38c(param_1,(uVar5 >> 0x17) + 1,iVar9);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x40) + (uVar5 >> 0x17) * 8);
      if (iVar1 == 0) {
        FUN_0025b794(param_1,iVar9,uVar8,param_4);
        return "field";
      }
      pcVar7 = (char *)(iVar1 + 0x10);
    }
    FUN_0025b794(param_1,iVar9,uVar8,param_4);
    if (pcVar7 == (char *)0x0) {
      return "field";
    }
    iVar1 = strcmp(pcVar7,"_ENV");
    if (iVar1 == 0) {
      return "global";
    }
    return "field";
  case 0xc:
    FUN_0025b794(param_1,iVar9,(uVar5 & 0x7fffff) >> 0xe,param_4);
    return "method";
  }
  param_3 = uVar5 >> 0x17;
  param_2 = iVar9;
  if ((uVar5 & 0x3fff) >> 6 <= param_3) {
switchD_0025b63e_caseD_3:
    return (char *)0x0;
  }
  goto LAB_0025b560;
}

