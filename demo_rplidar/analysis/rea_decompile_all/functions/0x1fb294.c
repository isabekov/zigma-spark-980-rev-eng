// rea decompile_all
// name: FUN_001fb294
// address: 0x1fb294
// body: available
// range: 0x1fb294-0x1fb493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001fb294(float param_1,float param_2,short param_3,short param_4,short *param_5,ushort *param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  short local_30;
  short local_2e;
  short local_24;
  short local_22;
  short local_16;
  float local_14;
  undefined4 local_10;
  ushort local_a;
  
  local_14 = (float)FUN_000a2aa0();
  local_a = *param_6;
  local_10 = 0;
  local_16 = param_3 - param_4;
  FUN_001cf826(&local_24);
  iVar3 = (int)local_24 - (int)local_22;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  fVar6 = (float)VectorSignedToFloat((int)(short)((short)iVar3 / 2),(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat((int)(short)iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat((uint)local_a,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat((int)local_16,(byte)(in_fpscr >> 0x16) & 3);
  if (0.0 <= param_1) {
    fVar8 = param_1;
  }
  else {
    fVar8 = -param_1;
  }
  local_30 = param_4;
  local_2e = param_3;
  if (fVar8 < (fVar6 * (fVar4 / fVar5) + fVar7 * 0.4) / local_14) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f | (uint)(param_2 == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(param_2)) {
      fVar4 = (float)VectorSignedToFloat((int)param_3,(byte)(uVar1 >> 0x16) & 3);
      local_30 = (short)(int)(fVar4 - param_2 * local_14);
    }
    else {
      fVar4 = (float)VectorSignedToFloat((int)param_4,(byte)(uVar1 >> 0x16) & 3);
      if (0.0 <= param_1 / 3.1415927) {
        fVar5 = param_1 / 3.1415927;
      }
      else {
        fVar5 = -(param_1 / 3.1415927);
      }
      local_30 = (short)(int)(fVar4 * fVar5);
      fVar4 = (float)VectorSignedToFloat((int)param_3,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= param_1 / 3.1415927) {
        fVar5 = param_1 / 3.1415927;
      }
      else {
        fVar5 = -(param_1 / 3.1415927);
      }
      local_2e = (short)(int)(fVar4 * fVar5);
    }
    local_a = 600;
    local_10 = 1;
  }
  *param_6 = local_a;
  if (0.0 <= param_1) {
    param_5[1] = local_2e;
    *param_5 = local_30;
  }
  else {
    param_5[1] = local_30;
    *param_5 = local_2e;
  }
  return local_10;
}

