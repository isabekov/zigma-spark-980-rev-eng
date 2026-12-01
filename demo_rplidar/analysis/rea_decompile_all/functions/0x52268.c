// rea decompile_all
// name: FUN_00052268
// address: 0x52268
// body: available
// range: 0x52268-0x522bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00052268(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_1c [2];
  
  iVar1 = *param_2;
  bVar4 = param_3 != iVar1;
  if (bVar4) {
    iVar1 = param_2[4];
    puVar3 = (undefined4 *)param_2[1];
    *param_2 = param_3;
  }
  else {
    puVar3 = (undefined4 *)param_2[2];
  }
  if (bVar4) {
    param_2[5] = iVar1;
    param_2[2] = (int)puVar3;
  }
  if ((undefined4 *)param_2[3] == puVar3) {
    local_1c[0] = param_1;
    FUN_00052170(param_2 + 1,param_4,param_5,local_1c);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = param_4[1];
      *puVar3 = *param_4;
      puVar3[1] = uVar2;
      uVar2 = param_5[1];
      puVar3[2] = *param_5;
      puVar3[3] = uVar2;
      puVar3[4] = param_1;
    }
    param_2[2] = (int)(puVar3 + 5);
  }
  return;
}

