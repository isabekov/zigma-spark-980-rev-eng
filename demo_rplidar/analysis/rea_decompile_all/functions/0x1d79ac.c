// rea decompile_all
// name: FUN_001d79ac
// address: 0x1d79ac
// body: available
// range: 0x1d79ac-0x1d7cb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d79ac(float *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float local_70;
  float local_6c;
  short local_68 [4];
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = *param_1;
  local_2c = param_1[3];
  local_28 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[2];
  local_1c = param_1[1];
  memset(local_68,0,0x30);
  local_60 = 3;
  local_54 = 3;
  local_48 = 3;
  local_3c = 3;
  local_68[0] = FUN_001d76bc(local_38);
  local_68[1] = FUN_001d76bc(local_34);
  local_68[2] = FUN_001d76bc(local_30);
  local_68[3] = FUN_001d76bc(local_2c);
  local_5c = FUN_001d76bc(local_30);
  local_5a = FUN_001d76bc(local_2c);
  local_58 = FUN_001d76bc(local_28);
  local_56 = FUN_001d76bc(local_24);
  local_50 = FUN_001d76bc(local_28);
  local_4e = FUN_001d76bc(local_24);
  local_4c = FUN_001d76bc(local_20);
  local_4a = FUN_001d76bc(local_1c);
  local_44 = FUN_001d76bc(local_20);
  local_42 = FUN_001d76bc(local_1c);
  local_40 = FUN_001d76bc(local_38);
  local_3e = FUN_001d76bc(local_34);
  local_70 = (*param_1 + param_1[2]) / 2.0;
  local_6c = (param_1[1] + param_1[3]) / 2.0;
  local_14 = 0;
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    iVar3 = local_14 * 0xc;
    uVar1 = *(undefined4 *)(local_68 + local_18 * 6 + 2);
    uVar2 = *(undefined4 *)(local_68 + local_18 * 6 + 4);
    *(undefined4 *)(&DAT_004d28f4 + iVar3) = *(undefined4 *)(local_68 + local_18 * 6);
    *(undefined4 *)(&DAT_004d28f8 + iVar3) = uVar1;
    *(undefined4 *)(&DAT_004d28fc + iVar3) = uVar2;
    (&DAT_004d28f4)[(local_14 + 0x144) * 8] = (char)local_14;
    fVar4 = (float)FUN_001d777c(local_68 + local_18 * 6,&local_70);
    iVar3 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar3] = (&DAT_004d28f5)[iVar3] & 0xfb | (fVar4 < 0.0) << 2;
    iVar3 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar3] = (&DAT_004d28f5)[iVar3] | 8;
    iVar3 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar3] = (&DAT_004d28f5)[iVar3] | 1;
    FUN_001d75f0("vw:border[%d]=(%d,%d)(%d,%d)relation=%d\n",local_14,(int)local_68[local_18 * 6],
                 (int)local_68[local_18 * 6 + 1],(int)local_68[local_18 * 6 + 2],
                 (int)local_68[local_18 * 6 + 3],
                 ((byte)(&DAT_004d28f5)[(local_14 + 0x144) * 8] & 7) >> 2);
    local_14 = local_14 + 1;
  }
  DAT_004d39d8 = 4;
  return;
}

