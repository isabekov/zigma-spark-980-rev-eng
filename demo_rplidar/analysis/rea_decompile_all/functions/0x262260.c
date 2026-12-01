// rea decompile_all
// name: FUN_00262260
// address: 0x262260
// body: available
// range: 0x262260-0x2622e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262260(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x20);
  *puVar5 = *param_2;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  puVar5[4] = *param_3;
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  puVar5[8] = *param_4;
  puVar5[9] = uVar1;
  puVar5[10] = uVar2;
  puVar5[0xb] = uVar3;
  if (param_6 == 0) {
    uVar1 = *param_5;
    uVar2 = param_5[1];
    uVar3 = param_5[2];
    uVar4 = param_5[3];
    *(undefined4 **)(param_1 + 0xc) = puVar5 + 0x10;
    puVar5[0xc] = uVar1;
    puVar5[0xd] = uVar2;
    puVar5[0xe] = uVar3;
    puVar5[0xf] = uVar4;
  }
  else {
    *(undefined4 **)(param_1 + 0xc) = puVar5 + 0xc;
  }
  if ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) << 0x1e) < 0) {
    FUN_0025c86c();
  }
  else {
    FUN_0025c8b4(param_1,puVar5,param_6);
  }
  if (param_6 != 0) {
    iVar6 = *(int *)(param_1 + 0xc);
    uVar1 = *(undefined4 *)(iVar6 + -0x10);
    uVar2 = *(undefined4 *)(iVar6 + -0xc);
    uVar3 = *(undefined4 *)(iVar6 + -8);
    uVar4 = *(undefined4 *)(iVar6 + -4);
    param_5 = (undefined4 *)((int)param_5 + (*(int *)(param_1 + 0x20) - iVar7));
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar6 + -0x10);
    *param_5 = uVar1;
    param_5[1] = uVar2;
    param_5[2] = uVar3;
    param_5[3] = uVar4;
  }
  return;
}

