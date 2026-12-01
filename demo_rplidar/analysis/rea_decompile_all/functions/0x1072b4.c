// rea decompile_all
// name: FUN_001072b4
// address: 0x1072b4
// body: available
// range: 0x1072b4-0x10739d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001072b4(int *param_1,int param_2)

{
  string *psVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28 [4];
  
  iVar2 = *(int *)(param_2 + 0x4bc);
  if (iVar2 != 0) goto LAB_00107362;
  FUN_0004d808(local_78);
  FUN_0004bec4(local_60);
  FUN_0002c208(local_48,local_78,local_60);
  psVar1 = (string *)std::__cxx11::string::append((char *)local_48);
  std::__cxx11::string::string((string *)&local_30,psVar1);
  puVar4 = *(undefined4 **)(param_2 + 0x4b8);
  if (local_30 == local_28) {
    std::__cxx11::string::_M_assign((string *)(param_2 + 0x4b8));
  }
  else {
    if (puVar4 == (undefined4 *)(param_2 + 0x4c0)) {
      *(undefined4 **)(param_2 + 0x4b8) = local_30;
      *(undefined4 *)(param_2 + 0x4bc) = local_2c;
      *(undefined4 *)(param_2 + 0x4c0) = local_28[0];
    }
    else {
      *(undefined4 **)(param_2 + 0x4b8) = local_30;
      *(undefined4 *)(param_2 + 0x4bc) = local_2c;
      uVar3 = *(undefined4 *)(param_2 + 0x4c0);
      *(undefined4 *)(param_2 + 0x4c0) = local_28[0];
      if (puVar4 != (undefined4 *)0x0) {
        local_30 = puVar4;
        local_28[0] = uVar3;
        goto LAB_0010732a;
      }
    }
    local_30 = local_28;
  }
LAB_0010732a:
  local_2c = 0;
  *(undefined1 *)local_30 = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  if (local_60[0] != auStack_58) {
    operator_delete(local_60[0]);
  }
  if (local_78[0] != auStack_70) {
    operator_delete(local_78[0]);
  }
  iVar2 = *(int *)(param_2 + 0x4bc);
LAB_00107362:
  *param_1 = (int)(param_1 + 2);
  FUN_00101944(param_1,*(int *)(param_2 + 0x4b8),iVar2 + *(int *)(param_2 + 0x4b8));
  return param_1;
}

