// rea decompile_all
// name: FUN_0018693c
// address: 0x18693c
// body: available
// range: 0x18693c-0x1869f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018693c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_58 [3];
  void *local_4c [3];
  void *local_40 [3];
  void *local_34;
  undefined4 local_30;
  
  puVar1 = param_3;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 4);
  puVar1[1] = *(undefined4 *)(param_2 + 0x10);
  puVar1[2] = uVar4;
  puVar1[3] = uVar2;
  *puVar1 = uVar3;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  FUN_0017f850(local_58,param_2 + 0x34);
  FUN_0017f850(local_4c,param_2 + 0x28);
  local_34 = (void *)param_3[1];
  local_30 = param_3[2];
  puVar1 = (undefined4 *)FUN_001843f8(param_5,&local_34);
  *puVar1 = 2;
  FUN_0017f850(local_40,local_58);
  FUN_0017f850(&local_34,local_4c);
  FUN_001863f0(param_1,param_3,local_40,&local_34,param_4,param_5);
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40[0] != (void *)0x0) {
    operator_delete(local_40[0]);
  }
  if (local_4c[0] != (void *)0x0) {
    operator_delete(local_4c[0]);
  }
  if (local_58[0] != (void *)0x0) {
    operator_delete(local_58[0]);
  }
  return;
}

