// rea decompile_all
// name: FUN_00261ac4
// address: 0x261ac4
// body: available
// range: 0x261ac4-0x261ad9 inclusive
// range: 0x261aee-0x261b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00261ac4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_20;
  int iStack_1c;
  
  switch(param_2[2] & 0x3f) {
  case 0:
    return &DAT_003ed430;
  case 3:
    iVar1 = FUN_00262b30(param_2,&local_20,0);
    if (iVar1 != 0) goto LAB_00261afa;
    break;
  case 4:
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    uVar3 = (1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(*param_2 + 8);
    do {
      while (puVar2 = puVar2 + uVar3 * 8, puVar2[6] == 0x44) {
        if (*param_2 == puVar2[4]) {
          return puVar2;
        }
        uVar3 = puVar2[7];
        if (uVar3 == 0) goto LAB_00261b4a;
      }
      uVar3 = puVar2[7];
    } while (uVar3 != 0);
LAB_00261b4a:
    return &DAT_003ed430;
  case 0x13:
    local_20 = *param_2;
    iStack_1c = param_2[1];
LAB_00261afa:
    if (iStack_1c + -1 + (uint)(local_20 != 0) == 0 && local_20 - 1U < *(uint *)(param_1 + 8)) {
      return (undefined4 *)(*(int *)(param_1 + 0xc) + (local_20 + 0xfffffff) * 0x10);
    }
    puVar2 = (undefined4 *)FUN_0026180c(param_1);
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_002617d0(param_1,param_2);
  return puVar2;
}

