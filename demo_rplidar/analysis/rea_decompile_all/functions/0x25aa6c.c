// rea decompile_all
// name: FUN_0025aa6c
// address: 0x25aa6c
// body: available
// range: 0x25aa6c-0x25aadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025aa6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0025a0f8();
  puVar7 = (undefined4 *)uVar8;
  if (puVar7[2] == 0x45) {
    puVar3 = (undefined4 *)FUN_00261a04(*puVar7,(int)((ulonglong)uVar8 >> 0x20),param_3,param_4);
    if (puVar3[2] != 0) {
      puVar7 = *(undefined4 **)(param_1 + 0xc);
      uVar2 = puVar3[1];
      uVar4 = puVar3[2];
      uVar6 = puVar3[3];
      *puVar7 = *puVar3;
      puVar7[1] = uVar2;
      puVar7[2] = uVar4;
      puVar7[3] = uVar6;
      uVar1 = puVar7[2];
      *(undefined4 **)(param_1 + 0xc) = puVar7 + 4;
      return uVar1 & 0xf;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  *puVar5 = param_3;
  puVar5[1] = param_4;
  puVar5[2] = 0x13;
  *(undefined4 **)(param_1 + 0xc) = puVar5 + 4;
  FUN_00262bf8(param_1,puVar7,puVar5,puVar5,puVar3);
  return *(uint *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}

