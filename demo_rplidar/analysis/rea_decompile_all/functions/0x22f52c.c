// rea decompile_all
// name: FUN_0022f52c
// address: 0x22f52c
// body: available
// range: 0x22f52c-0x22f5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f52c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int local_5c;
  int local_58;
  undefined1 local_54;
  undefined4 *local_50 [2];
  code *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  void *local_38;
  void *local_34;
  int local_28;
  undefined4 local_24;
  
  local_5c = param_1 + 0x120;
  local_58 = param_1 + 0x150;
  local_54 = 0;
  FUN_0022b028(&local_58);
  local_40 = *param_3;
  uStack_3c = param_3[1];
  local_54 = 1;
  FUN_0022b900(&local_38,param_3 + 2);
  local_48 = (code *)0x0;
  local_28 = param_1;
  local_24 = param_2;
  puVar1 = operator_new(0x20);
  *puVar1 = local_40;
  puVar1[1] = uStack_3c;
  FUN_0022b900(puVar1 + 2,&local_38);
  puVar1[7] = local_24;
  puVar1[6] = local_28;
  local_44 = 0x22fd15;
  local_48 = FUN_0022ba0c + 1;
  local_50[0] = puVar1;
  FUN_0022f2c4(param_1,local_50);
  if (local_48 != (code *)0x0) {
    (*local_48)(local_50,local_50,3);
  }
  if (local_38 != local_34) {
    pvVar2 = (void *)((int)local_38 + 8);
    pvVar3 = local_38;
    do {
      if (pvVar2 != *(void **)((int)pvVar2 + -8)) {
        operator_delete(*(void **)((int)pvVar2 + -8));
      }
      pvVar3 = (void *)((int)pvVar3 + 0x70);
      pvVar2 = (void *)((int)pvVar2 + 0x70);
    } while (local_34 != pvVar3);
    local_34 = local_38;
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  FUN_000294d0(&local_5c);
  return;
}

