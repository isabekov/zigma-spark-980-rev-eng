// rea decompile_all
// name: FUN_001a554c
// address: 0x1a554c
// body: available
// range: 0x1a554c-0x1a55e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


runtime_error * FUN_001a554c(runtime_error *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  local_38[0] = auStack_30;
  FUN_001a4494(local_38,"OpenGM error: ","");
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)local_38,*param_2);
  puVar2 = puVar1 + 2;
  local_50 = (undefined4 *)*puVar1;
  if (local_50 == puVar2) {
    local_48 = *puVar2;
    uStack_44 = puVar1[3];
    uStack_40 = puVar1[4];
    uStack_3c = puVar1[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar1[2];
  }
  local_4c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar2;
  puVar1[1] = 0;
  std::runtime_error::runtime_error(param_1,(string *)&local_50);
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  *(undefined **)param_1 = &DAT_004647c4;
  return param_1;
}

