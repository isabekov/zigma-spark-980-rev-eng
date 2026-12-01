// rea decompile_all
// name: FUN_002600ec
// address: 0x2600ec
// body: available
// range: 0x2600ec-0x2602e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x260288 to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002600ec(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  piVar5 = *(int **)(param_1 + 0x30);
  uVar9 = *(undefined4 *)(param_1 + 0x34);
  iVar6 = *piVar5;
  iVar2 = piVar5[8];
  iVar7 = *(int *)(iVar6 + 0x1c);
  if (iVar2 < iVar7) {
    iVar8 = *(int *)(iVar6 + 0x34);
  }
  else {
    iVar8 = FUN_0025e610(uVar9,*(undefined4 *)(iVar6 + 0x34),iVar6 + 0x1c,4,0x3ffff,"functions");
    iVar2 = *(int *)(iVar6 + 0x1c);
    *(int *)(iVar6 + 0x34) = iVar8;
    if (iVar7 < iVar2) {
      puVar3 = (undefined4 *)(iVar8 + iVar7 * 4);
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = 0;
        puVar3 = puVar4;
      } while ((undefined4 *)(iVar8 + iVar2 * 4) != puVar4);
      iVar2 = piVar5[8];
    }
    else {
      iVar2 = piVar5[8];
    }
  }
  piVar5[8] = iVar2 + 1;
  local_58 = FUN_0025d2ec(uVar9);
  *(int *)(iVar8 + iVar2 * 4) = local_58;
  if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1d) < 0) && ((*(byte *)(local_58 + 5) & 3) != 0)) {
    FUN_0025e24c(uVar9,iVar6,local_58);
  }
  iVar2 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(local_58 + 0x24) = param_4;
  local_2c = 0;
  local_2d = 0;
  local_2e = 0;
  local_34 = *(undefined4 *)(iVar2 + 4);
  local_40 = 0xffffffff;
  local_54 = *(undefined4 *)(param_1 + 0x30);
  local_48 = 0;
  *(int **)(param_1 + 0x30) = &local_58;
  *(undefined4 *)(local_58 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  *(undefined1 *)(local_58 + 8) = 2;
  local_64 = *(undefined4 *)(iVar2 + 0x1c);
  local_60 = *(undefined4 *)(iVar2 + 0x10);
  local_4c = &local_68;
  local_68 = 0;
  local_5a = 0;
  local_5c = 0;
  local_5b = 0;
  local_50 = param_1;
  FUN_0025eff8(param_1,0x28);
  if (param_3 != 0) {
    uVar9 = FUN_0026792c(param_1,&DAT_003ed6e8,4);
    FUN_0025f164(param_1,uVar9);
    FUN_0025f078(*(undefined4 *)(param_1 + 0x30),1);
  }
  piVar5 = *(int **)(param_1 + 0x30);
  iVar2 = 0;
  iVar7 = *piVar5;
  *(undefined1 *)(iVar7 + 7) = 0;
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0x29) {
    piVar1 = piVar5;
  }
  else {
    while (iVar6 != 0x119) {
      if (iVar6 != 0x124) {
                    /* WARNING: Subroutine does not return */
        FUN_00267924(param_1,"<name> or \'...\' expected");
      }
      uVar9 = FUN_0025f00c();
      FUN_0025f164(param_1,uVar9);
      iVar2 = iVar2 + 1;
      if ((*(char *)(iVar7 + 7) != '\0') || (*(int *)(param_1 + 0x10) != 0x2c)) goto LAB_0026020c;
      FUN_002684dc(param_1);
      iVar6 = *(int *)(param_1 + 0x10);
    }
    FUN_002684dc();
    *(undefined1 *)(iVar7 + 7) = 1;
LAB_0026020c:
    piVar1 = *(int **)(param_1 + 0x30);
  }
  FUN_0025f078(piVar1,iVar2);
  *(undefined1 *)(iVar7 + 6) = *(undefined1 *)((int)piVar5 + 0x2a);
  FUN_00266a44(piVar5);
  FUN_0025eff8(param_1,0x29);
  FUN_002600a4(param_1);
  *(undefined4 *)(local_58 + 0x28) = *(undefined4 *)(param_1 + 4);
  FUN_0025f5f8(param_1,0x106,0x109,param_4);
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 4);
  uVar9 = FUN_002669dc(iVar2,0x2c,0,*(int *)(iVar2 + 0x20) + -1);
  param_2[2] = uVar9;
  param_2[4] = 0xffffffff;
  param_2[5] = 0xffffffff;
  *param_2 = 0xc;
  FUN_00266e2c(iVar2,param_2);
  FUN_0025f838(param_1 + 0x30,*(undefined4 *)(param_1 + 0x34));
  return;
}

