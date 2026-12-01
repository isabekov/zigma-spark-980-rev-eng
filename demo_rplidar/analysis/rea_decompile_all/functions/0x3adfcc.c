// rea decompile_all
// name: FUN_003adfcc
// address: 0x3adfcc
// body: available
// range: 0x3adfcc-0x3ae1ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ae15a to 0x3acce8 FUN_003acce8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003adfcc(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
            char *param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_30;
  
  if ((param_7 == (char *)0x0) || (param_8 != 0x38 || *param_7 != '1')) {
    uVar2 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (pcVar6 == (code *)0x0) {
        pcVar6 = FUN_003b4344 + 1;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(code **)(param_1 + 0x20) = FUN_003b4344 + 1;
        iVar3 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x24);
      }
      if (iVar3 == 0) {
        *(undefined **)(param_1 + 0x24) = &DAT_003b434d;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      if ((int)param_4 < 0) {
        param_4 = -param_4;
        local_30 = 0;
      }
      else if ((int)param_4 < 0x10) {
        local_30 = 1;
      }
      else {
        param_4 = param_4 - 0x10;
        local_30 = 2;
      }
      if (param_5 - 1U < 9) {
        bVar8 = param_4 - 8 == 7;
        if (param_4 - 8 < 8) {
          bVar8 = param_3 == 8;
        }
        if (bVar8) {
          bVar9 = 3 < param_6;
          bVar8 = param_6 == 4;
          if (param_6 < 5) {
            bVar9 = 8 < param_2;
            bVar8 = param_2 == 9;
          }
          if (!bVar9 || bVar8) {
            if (param_4 == 8) {
              param_4 = 9;
            }
            piVar1 = (int *)(*pcVar6)(*(undefined4 *)(param_1 + 0x28),1,0x16c4);
            if (piVar1 == (int *)0x0) {
              return 0xfffffffc;
            }
            *(int **)(param_1 + 0x1c) = piVar1;
            piVar1[0x14] = param_5 + 7U;
            iVar3 = 1 << (param_5 + 7U & 0xff);
            piVar1[0xc] = param_4;
            iVar4 = 1 << (param_4 & 0xff);
            *piVar1 = param_1;
            piVar1[0x13] = iVar3;
            iVar7 = 1 << (param_5 + 6U & 0xff);
            piVar1[0xb] = iVar4;
            piVar1[0xd] = iVar4 + -1;
            piVar1[6] = local_30;
            piVar1[7] = 0;
            piVar1[0x16] = (param_5 + 9U) / 3;
            piVar1[0x15] = iVar3 + -1;
            iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar4,2);
            pcVar6 = *(code **)(param_1 + 0x20);
            piVar1[0xe] = iVar3;
            iVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x28),piVar1[0xb],2);
            pcVar6 = *(code **)(param_1 + 0x20);
            piVar1[0x10] = iVar3;
            iVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x28),piVar1[0x13],2);
            piVar1[0x11] = iVar3;
            pcVar6 = *(code **)(param_1 + 0x20);
            piVar1[0x5b0] = 0;
            piVar1[0x5a7] = iVar7;
            iVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x28),iVar7,4);
            uVar5 = piVar1[0x5a7];
            piVar1[2] = iVar3;
            piVar1[3] = uVar5 << 2;
            if (((piVar1[0xe] == 0) || (piVar1[0x10] == 0)) || (iVar3 == 0 || piVar1[0x11] == 0)) {
              piVar1[1] = 0x29a;
              *(undefined4 *)(param_1 + 0x18) = DAT_00463874;
              FUN_003adf34(param_1);
              return 0xfffffffc;
            }
            piVar1[0x21] = param_2;
            piVar1[0x22] = param_6;
            piVar1[0x5a9] = (uVar5 & 0xfffffffe) + iVar3;
            piVar1[0x5a6] = uVar5 * 3 + iVar3;
            *(undefined1 *)(piVar1 + 9) = 8;
            uVar2 = FUN_003acce8(param_1);
            return uVar2;
          }
        }
      }
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}

