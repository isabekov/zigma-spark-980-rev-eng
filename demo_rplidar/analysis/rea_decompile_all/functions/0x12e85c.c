// rea decompile_all
// name: FUN_0012e85c
// address: 0x12e85c
// body: available
// range: 0x12e85c-0x12e8ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0012e85c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar1 = operator_new(0x18);
  iVar4 = param_2[3];
  uVar5 = *param_2;
  uVar3 = param_2[5];
  puVar1[4] = param_2[4];
  puVar1[5] = uVar3;
  *puVar1 = uVar5;
  puVar1[1] = param_3;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (iVar4 != 0) {
    uVar3 = FUN_0012e85c(param_1,iVar4,puVar1,param_4);
    puVar1[3] = uVar3;
  }
  puVar6 = (undefined4 *)param_2[2];
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = puVar1;
    do {
      puVar2 = operator_new(0x18);
      uVar3 = puVar6[5];
      uVar5 = *puVar6;
      puVar2[4] = puVar6[4];
      puVar2[5] = uVar3;
      puVar2[3] = 0;
      iVar4 = puVar6[3];
      *puVar2 = uVar5;
      puVar2[2] = 0;
      puVar7[2] = puVar2;
      puVar2[1] = puVar7;
      if (iVar4 != 0) {
        uVar3 = FUN_0012e85c(param_1,iVar4,puVar2,param_4);
        puVar2[3] = uVar3;
      }
      puVar6 = (undefined4 *)puVar6[2];
      puVar7 = puVar2;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return puVar1;
}

