// rea decompile_all
// name: FUN_0037edf4
// address: 0x37edf4
// body: available
// range: 0x37edf4-0x37efb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37ef04 to 0x2fcbbc FUN_002fcbbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37ef68 to 0x2fcbbc FUN_002fcbbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037edf4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  FUN_002fc954(param_2,0,0xe,0,0,0);
  FUN_002fcec4(param_2,&DAT_00413868,*param_3);
  FUN_002fd154(SUB84((double)(float)param_3[3],0),param_2,"quality");
  iVar1 = FUN_0037ebc8(*(undefined4 *)(param_1 + 0x10),*param_3);
  if (iVar1 < 0) {
    if (param_3[2] == 0) {
      pcVar6 = "le";
    }
    else {
      pcVar6 = "gt";
    }
    FUN_002fd154(SUB84((double)(float)param_3[5],0),param_2,pcVar6);
    FUN_002fcbbc(param_2);
    return;
  }
  uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x10) + iVar1 * 4);
  if ((int)uVar4 < 1) {
    if (param_3[2] == 0) {
      FUN_002fc954(param_2,"not_in",0xd,0,0,0);
      goto LAB_0037eef6;
    }
LAB_0037ef22:
    iVar1 = -1;
LAB_0037ef26:
    FUN_002fc954(param_2,"in",0xd,0,0,0);
    if ((int)uVar4 < 1) goto LAB_0037eef6;
  }
  else {
    uVar3 = 0;
    iVar1 = 0;
    do {
      iVar2 = (int)uVar3 >> 5;
      uVar5 = uVar3 & 0x1f;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (~((int)param_3[iVar2 + 5] >> uVar5) & 1U);
    } while (uVar4 != uVar3);
    if (iVar1 < 2) {
LAB_0037ef1c:
      if (param_3[2] != 0) goto LAB_0037ef22;
      iVar1 = -1;
      pcVar6 = "not_in";
    }
    else {
      if ((int)uVar4 < 6) {
        iVar2 = (int)uVar4 >> 1;
      }
      else {
        iVar2 = 3;
      }
      if (iVar2 < iVar1) {
        if (iVar1 <= (int)uVar3 / 3) goto LAB_0037ef1c;
        iVar1 = 1;
        pcVar6 = "not_in";
        if (param_3[2] != 0) goto LAB_0037ee9c;
        goto LAB_0037ef26;
      }
      iVar1 = -1;
      if (param_3[2] == 0) {
        pcVar6 = "not_in";
      }
      else {
        pcVar6 = "in";
      }
    }
LAB_0037ee9c:
    FUN_002fc954(param_2,pcVar6,0xd,0,0,0);
  }
  uVar3 = 0;
  do {
    while( true ) {
      if (((int)param_3[((int)uVar3 >> 5) + 5] >> (uVar3 & 0x1f) & 1U) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = -1;
      }
      if (iVar1 * iVar2 != -1) break;
      uVar5 = uVar3 + 1;
      FUN_002fcec4(param_2,0,uVar3);
      uVar3 = uVar5;
      if (uVar4 == uVar5) goto LAB_0037eef6;
    }
    uVar3 = uVar3 + 1;
  } while (uVar4 != uVar3);
LAB_0037eef6:
  FUN_002fcbbc(param_2);
  FUN_002fcbbc(param_2);
  return;
}

