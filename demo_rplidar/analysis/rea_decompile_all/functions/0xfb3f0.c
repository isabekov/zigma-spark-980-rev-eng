// rea decompile_all
// name: FUN_000fb3f0
// address: 0xfb3f0
// body: available
// range: 0xfb3f0-0xfb6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000fb3f0(undefined4 param_1,undefined4 *param_2,void *param_3,undefined4 param_4)

{
  void *pvVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  float *pfVar6;
  uint in_fpscr;
  float fVar7;
  uint local_78;
  float local_74;
  float local_70;
  void *local_6c;
  float *local_68;
  float *local_64;
  void *local_60;
  float *local_5c;
  float *local_58;
  void *local_54;
  float *local_50;
  float *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  float local_3c;
  
  pvVar1 = operator_new(0x94);
  FUN_000fb784();
  FUN_000fbb44(0x2edbe6fe,pvVar1);
  FUN_000fbb4c(0x3916feb5,pvVar1);
  FUN_000fbb54(0x38d1b717,pvVar1);
  FUN_000fbb5c(0x38d1b717,pvVar1);
  FUN_000fbb64(0x3da3d70a,pvVar1);
  FUN_000fbb6c(param_1,pvVar1);
  FUN_000fbb78(0x3e19999a,pvVar1);
  FUN_000fbb80(0x3d4ccccd,pvVar1);
  FUN_000fbb88(0x3d75c28f,pvVar1);
  FUN_000fbb74(pvVar1,param_4);
  local_6c = (void *)0x0;
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  local_60 = (void *)0x0;
  local_5c = (float *)0x0;
  local_58 = (float *)0x0;
  local_54 = (void *)0x0;
  local_50 = (float *)0x0;
  local_4c = (float *)0x0;
  local_48 = (void *)0x0;
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_78 = 0;
  do {
    fVar7 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
    local_74 = fVar7 * -0.017453292 + 1.5707964;
    if (local_68 == local_64) {
      FUN_000347ac(&local_6c,&local_74);
    }
    else {
      if (local_68 != (float *)0x0) {
        *local_68 = local_74;
      }
      local_68 = local_68 + 1;
    }
    fVar7 = local_74;
    local_70 = cosf(local_74);
    if (local_5c == local_58) {
      FUN_000347ac(&local_60,&local_70);
      fVar7 = local_74;
    }
    else {
      if (local_5c != (float *)0x0) {
        *local_5c = local_70;
        fVar7 = local_74;
      }
      local_5c = local_5c + 1;
    }
    local_70 = sinf(fVar7);
    if (local_50 == local_4c) {
      FUN_000347ac(&local_54,&local_70);
    }
    else {
      if (local_50 != (float *)0x0) {
        *local_50 = local_70;
      }
      local_50 = local_50 + 1;
    }
    if (local_44 == local_40) {
      FUN_000fac28(&local_48,&local_78);
    }
    else {
      if (local_44 != (uint *)0x0) {
        *local_44 = local_78;
      }
      local_44 = local_44 + 1;
    }
    local_78 = local_78 + 1;
  } while (local_78 < 0x168);
  FUN_000fb838(pvVar1,&local_6c,&local_60,&local_54,&local_48);
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  local_6c = (void *)0x0;
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  local_6c = operator_new(0x5a0);
  iVar4 = (int)local_6c + 0x5a0;
  local_64 = (float *)iVar4;
  memcpy(local_6c,param_3,0x5a0);
  local_68 = (float *)iVar4;
  FUN_000fbd10(pvVar1,&local_6c);
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = (float *)0x0;
  FUN_000ff51c(pvVar1,&local_60,0);
  printf("weighted lines=%d\n",((int)local_5c - (int)local_60 >> 2) * -0x69d0369d);
  pfVar6 = local_5c;
  local_54 = (void *)0x0;
  local_50 = (float *)0x0;
  local_4c = (float *)0x0;
  for (pvVar5 = local_60; pvVar5 != pfVar6; pvVar5 = (void *)((int)pvVar5 + 300)) {
    while( true ) {
      pfVar2 = (float *)FUN_000ffbc8(pvVar5);
      pfVar3 = (float *)FUN_000ffbb4(pvVar5);
      atan2f(pfVar3[1] - pfVar2[1],*pfVar3 - *pfVar2);
      local_48 = (void *)*pfVar2;
      local_44 = (uint *)pfVar2[1];
      local_40 = (uint *)*pfVar3;
      local_3c = pfVar3[1];
      if (local_50 != local_4c) break;
      FUN_000faca4(&local_54,&local_48);
      pvVar5 = (void *)((int)pvVar5 + 300);
      if (pfVar6 == pvVar5) goto LAB_000fb66a;
    }
    if (local_50 != (float *)0x0) {
      *local_50 = (float)local_48;
      local_50[1] = (float)local_44;
      local_50[2] = (float)local_40;
      local_50[3] = local_3c;
    }
    local_50 = local_50 + 4;
  }
LAB_000fb66a:
  FUN_000fb7c8(pvVar1);
  operator_delete(pvVar1,0x94);
  pfVar6 = local_5c;
  *param_2 = local_54;
  param_2[1] = local_50;
  param_2[2] = local_4c;
  pvVar1 = local_60;
  if (local_60 != local_5c) {
    do {
      pvVar5 = (void *)((int)pvVar1 + 300);
      FUN_000ffaf8(pvVar1);
      pvVar1 = pvVar5;
    } while (pfVar6 != pvVar5);
    pfVar6 = local_60;
  }
  if (pfVar6 != (void *)0x0) {
    operator_delete(pfVar6);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return param_2;
}

