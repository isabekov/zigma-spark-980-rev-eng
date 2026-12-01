// rea decompile_all
// name: FUN_0017e95c
// address: 0x17e95c
// body: available
// range: 0x17e95c-0x17ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e95c(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_60 = 0x42ff0000;
  local_38 = &local_58;
  local_34 = &local_30;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  FUN_0017d8b8(param_1,&local_60,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x70),0);
  iVar3 = *param_3;
  iVar1 = param_3[1];
  iVar6 = 0;
  uVar7 = 0;
  if ((iVar1 - iVar3 >> 3) * -0x55555555 != 0) {
    do {
      if (*(int *)(iVar3 + iVar6) == 2) {
        iVar4 = *(int *)(iVar3 + iVar6 + 8);
        if (*(int *)(iVar3 + iVar6 + 0xc) - iVar4 >> 3 != 1) {
          uVar5 = 0;
          do {
            FUN_0017d188(param_1,&local_60,iVar4 + uVar5 * 8,0x3c,1);
            iVar3 = *param_3;
            uVar5 = uVar5 + 1;
            piVar2 = (int *)(iVar3 + iVar6);
            iVar4 = piVar2[2];
          } while (uVar5 < (piVar2[3] - iVar4 >> 3) - 1U);
          goto LAB_0017e9c8;
        }
        if (*(int *)(iVar3 + iVar6) == 0) goto LAB_0017e9d6;
      }
      else {
        piVar2 = (int *)(iVar3 + iVar6);
LAB_0017e9c8:
        if ((*piVar2 == 0) && (iVar4 = piVar2[2], (uint)(piVar2[3] - iVar4) >> 3 != 0)) {
LAB_0017e9d6:
          uVar5 = 0;
          do {
            FUN_0017d188(param_1,&local_60,iVar4 + uVar5 * 8,0xdc,1);
            iVar3 = *param_3;
            uVar5 = uVar5 + 1;
            iVar4 = *(int *)(iVar3 + iVar6 + 8);
          } while (uVar5 < (uint)(*(int *)(iVar3 + iVar6 + 0xc) - iVar4 >> 3));
        }
        iVar1 = param_3[1];
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x18;
    } while (uVar7 < (uint)((iVar1 - iVar3 >> 3) * -0x55555555));
  }
  FUN_0012aa90(param_4,&local_60);
  FUN_00050150(&local_60);
  return;
}

