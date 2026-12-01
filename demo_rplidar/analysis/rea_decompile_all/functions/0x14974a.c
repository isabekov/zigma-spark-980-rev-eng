// rea decompile_all
// name: FUN_0014974a
// address: 0x14974a
// body: available
// range: 0x14974a-0x1498e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014974a(undefined4 *param_1)

{
  void *pvVar1;
  uint in_fpscr;
  float fVar2;
  uint local_5c;
  float local_58;
  float local_54;
  void *local_50;
  float *local_4c;
  float *local_48;
  void *local_44;
  float *local_40;
  float *local_3c;
  void *local_38;
  float *local_34;
  float *local_30;
  void *local_2c;
  uint *local_28;
  uint *local_24;
  
  pvVar1 = operator_new(0x94);
  FUN_000fb784();
  *param_1 = pvVar1;
  FUN_000fbb44(0x2edbe6fe,pvVar1);
  FUN_000fbb4c(0x3916feb5,*param_1);
  FUN_000fbb54(0x38d1b717,*param_1);
  FUN_000fbb5c(0x38d1b717,*param_1);
  FUN_000fbb64(0x3f000000,*param_1);
  FUN_000fbb6c(0x3ca3d70a,*param_1);
  FUN_000fbb78(0x3da3d70a,*param_1);
  FUN_000fbb80(0x3d23d70a,*param_1);
  FUN_000fbb88(0x3e19999a,*param_1);
  FUN_000fbb74(*param_1,3);
  local_50 = (void *)0x0;
  local_4c = (float *)0x0;
  local_48 = (float *)0x0;
  local_44 = (void *)0x0;
  local_40 = (float *)0x0;
  local_3c = (float *)0x0;
  local_38 = (void *)0x0;
  local_34 = (float *)0x0;
  local_30 = (float *)0x0;
  local_2c = (void *)0x0;
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_5c = 0;
  do {
    fVar2 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
    local_58 = fVar2 * -0.017453292 + 1.5707964;
    if (local_48 == local_4c) {
      FUN_000347ac(&local_50,&local_58);
    }
    else {
      if (local_4c != (float *)0x0) {
        *local_4c = local_58;
      }
      local_4c = local_4c + 1;
    }
    fVar2 = local_58;
    local_54 = cosf(local_58);
    if (local_40 == local_3c) {
      FUN_000347ac(&local_44,&local_54);
      fVar2 = local_58;
    }
    else {
      if (local_40 != (float *)0x0) {
        *local_40 = local_54;
        fVar2 = local_58;
      }
      local_40 = local_40 + 1;
    }
    local_54 = sinf(fVar2);
    if (local_34 == local_30) {
      FUN_000347ac(&local_38,&local_54);
    }
    else {
      if (local_34 != (float *)0x0) {
        *local_34 = local_54;
      }
      local_34 = local_34 + 1;
    }
    if (local_28 == local_24) {
      FUN_00148b2c(&local_2c,&local_5c);
    }
    else {
      if (local_28 != (uint *)0x0) {
        *local_28 = local_5c;
      }
      local_28 = local_28 + 1;
    }
    local_5c = local_5c + 1;
  } while (local_5c < 0x168);
  FUN_000fb838(*param_1,&local_50,&local_44,&local_38,&local_2c);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return;
}

