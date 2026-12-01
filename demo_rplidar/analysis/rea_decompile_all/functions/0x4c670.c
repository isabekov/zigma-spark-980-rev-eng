// rea decompile_all
// name: FUN_0004c670
// address: 0x4c670
// body: available
// range: 0x4c670-0x4c745 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0004c670(string *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *psVar3;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  string *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  *(string **)param_1 = param_1 + 8;
  FUN_0004abf0(local_48,vsnprintf,0x10,&DAT_003ce6cc,param_3);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_48,0,(char *)0x0,*param_2);
  psVar3 = (string *)(puVar1 + 2);
  local_30 = (string *)*puVar1;
  if (local_30 == psVar3) {
    uStack_24 = puVar1[3];
    uStack_20 = puVar1[4];
    uStack_1c = puVar1[5];
    local_28 = *(undefined4 *)psVar3;
    local_30 = (string *)&local_28;
  }
  else {
    local_28 = puVar1[2];
  }
  local_2c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = psVar3;
  puVar1[1] = 0;
  psVar3 = *(string **)param_1;
  if (local_30 == (string *)&local_28) {
    std::__cxx11::string::_M_assign(param_1);
  }
  else {
    if (param_1 + 8 == psVar3) {
      *(string **)param_1 = local_30;
      *(undefined4 *)(param_1 + 4) = local_2c;
      *(undefined4 *)(param_1 + 8) = local_28;
    }
    else {
      *(string **)param_1 = local_30;
      *(undefined4 *)(param_1 + 4) = local_2c;
      uVar2 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28;
      if (psVar3 != (string *)0x0) {
        local_30 = psVar3;
        local_28 = uVar2;
        goto LAB_0004c706;
      }
    }
    local_30 = (string *)&local_28;
  }
LAB_0004c706:
  local_2c = 0;
  *local_30 = (string)0x0;
  if (local_30 != (string *)&local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return param_1;
}

