// rea decompile_all
// name: FUN_002c4c0c
// address: 0x2c4c0c
// body: available
// range: 0x2c4c0c-0x2c4d41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4c0c(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,int param_5
                 ,int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  void *local_34;
  void *local_30;
  undefined4 local_2c;
  
  local_34 = (void *)*param_3;
  uVar1 = param_3[1] >> 0x1f;
  local_30 = (void *)((param_3[1] ^ uVar1) - uVar1);
  if ((int)local_34 < 0) {
    local_34 = (void *)-(int)local_34;
  }
  *param_3 = (int)local_34;
  param_3[1] = (int)local_30;
  pvVar2 = local_34;
  if ((int)local_34 < (int)local_30) {
    pvVar2 = local_30;
  }
  iVar3 = (int)pvVar2 + 0x8000 >> 0x10;
  if (iVar3 < 3) {
    uVar4 = 0x5a;
  }
  else if (iVar3 < 10) {
    uVar4 = 0x1e;
  }
  else if (iVar3 < 0xf) {
    uVar4 = 0x12;
  }
  else {
    uVar4 = 5;
  }
  local_48 = *param_2;
  local_44 = param_2[1];
  local_40 = (void *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  FUN_002c20b0(&local_48,&local_34,param_4,param_5,param_6,uVar4,&local_40);
  if (param_8 < 0) {
    if (param_6 - param_5 < 0x168) {
      if (local_3c == local_38) {
        FUN_0012e7c0(&local_40,param_2);
      }
      else {
        if (local_3c != (undefined4 *)0x0) {
          uVar4 = param_2[1];
          *local_3c = *param_2;
          local_3c[1] = uVar4;
        }
        local_3c = local_3c + 2;
      }
      local_34 = (void *)0x0;
      local_30 = (void *)0x0;
      local_2c = 0;
      local_48 = 0;
      local_44 = 0;
      FUN_002c4808(param_1,local_40,(int)local_3c - (int)local_40 >> 3,&local_34,param_7,param_9,
                   0x10,&local_48);
      FUN_002c28c8(param_1,&local_34,param_7);
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
    }
    else {
      FUN_002c4184(param_1,local_40,(int)local_3c - (int)local_40 >> 3,param_7,param_9,0x10);
    }
  }
  else {
    FUN_002c4ad4(param_1,local_40,(int)local_3c - (int)local_40 >> 3,param_7,param_8,param_9);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  return;
}

