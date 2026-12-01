// rea decompile_all
// name: FUN_001e6700
// address: 0x1e6700
// body: available
// range: 0x1e6700-0x1e6b3b inclusive
// range: 0x1e6b58-0x1e6ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e679a) */
/* WARNING: Removing unreachable block (ram,0x001e67f6) */
/* WARNING: Removing unreachable block (ram,0x001e6816) */
/* WARNING: Removing unreachable block (ram,0x001e6824) */
/* WARNING: Removing unreachable block (ram,0x001e6804) */
/* WARNING: Removing unreachable block (ram,0x001e67f0) */

void FUN_001e6700(undefined4 param_1,int param_2,short param_3,short param_4,short *param_5,
                 undefined2 *param_6,char param_7,int param_8,int *param_9,undefined4 *param_10)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  short local_72;
  undefined2 local_66 [13];
  undefined1 local_4c [4];
  float local_48;
  float local_44;
  short local_3e;
  float local_34;
  float local_30;
  char local_19;
  undefined1 local_18;
  undefined1 local_17;
  short local_16;
  float local_14;
  
  *param_6 = 600;
  param_6[1] = *param_6;
  local_17 = FUN_001e6ebc(local_4c);
  local_18 = FUN_001e6f68();
  local_19 = FUN_001e6f98();
  FUN_001fbdbc(param_2,param_1,&local_48);
  local_14 = atan2f(local_44,local_48);
  local_14 = -local_14;
  local_18 = 0;
  local_19 = '\0';
  local_30 = local_14 * 270.0;
  local_34 = local_48 * local_48 + local_44 * local_44;
  local_72 = param_3;
  if (param_7 != '\0') {
    fVar4 = (float)FUN_000a2ae0();
    fVar5 = (float)FUN_000a2ae0();
    fVar4 = (fVar4 / 2000.0) * 1.2 * (fVar5 / 2000.0) * 1.2;
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < local_34) << 0x1f |
            (uint)(fVar4 == local_34) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar4) || NAN(local_34)) << 0x1c;
    bVar3 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar6 = (float)VectorSignedToFloat((int)param_3 - (int)param_4,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = sqrtf(local_34);
      fVar5 = (float)FUN_000a2ae0();
      local_72 = param_4 + (short)(int)((fVar6 * fVar4) / ((fVar5 / 2000.0) * 1.2));
    }
  }
  if (param_8 != -1) {
    if (param_8 == 0) {
      *param_5 = 0;
      param_5[1] = local_72;
      *param_6 = 41000;
    }
    else {
      *param_5 = local_72;
      param_5[1] = 0;
      param_6[1] = 41000;
    }
    *param_9 = param_8;
    return;
  }
  if (*param_9 != -1) {
    fVar4 = (float)FUN_00029504(*param_10,*(undefined4 *)(param_2 + 8));
    if ((0.15707964 < fVar4) && (*param_9 == 1)) {
      *param_5 = local_72;
      param_5[1] = 0;
      param_6[1] = 41000;
      return;
    }
    if ((fVar4 < -0.15707964) && (*param_9 == 0)) {
      *param_5 = 0;
      param_5[1] = local_72;
      *param_6 = 41000;
      return;
    }
    param_5[1] = local_72;
    *param_5 = param_5[1];
    if (*param_9 == 0) {
      *param_6 = 41000;
    }
    else {
      param_6[1] = 41000;
    }
    *param_9 = -1;
    return;
  }
  if (param_7 != '\0') {
    fVar4 = ABS(local_14);
    uVar1 = in_fpscr & 0xfffffff;
    uVar2 = uVar1 | (uint)(fVar4 < 0.3926991) << 0x1f | (uint)(fVar4 == 0.3926991) << 0x1e;
    in_fpscr = uVar2 | (uint)NAN(fVar4) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_001e6a58:
      if (0.0 <= local_30) {
        local_16 = (short)(int)(local_30 / 2.0);
      }
      else {
        local_16 = (short)(int)(-local_30 / 2.0);
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(local_30 < 0.0) << 0x1f |
              (uint)(local_30 == 0.0) << 0x1e;
      bVar3 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(local_30)) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = -1.0;
      }
      if (local_72 < local_16) {
        local_16 = local_72;
      }
      fVar5 = (float)VectorSignedToFloat((int)local_16,(byte)(uVar1 >> 0x16) & 3);
      *param_5 = (short)(int)(fVar5 * fVar4);
      fVar5 = (float)VectorSignedToFloat((int)local_16,(byte)(uVar1 >> 0x16) & 3);
      param_5[1] = (short)(int)(-fVar4 * fVar5);
      return;
    }
    if (local_19 != '\0') {
      fVar4 = ABS(local_14);
      uVar1 = uVar1 | (uint)(fVar4 < 0.15707964) << 0x1f | (uint)(fVar4 == 0.15707964) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar4) << 0x1c;
      bVar3 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_001e6a58;
    }
  }
  fVar4 = (float)VectorSignedToFloat((int)local_72,(byte)(in_fpscr >> 0x16) & 3);
  if (0.0 <= local_30) {
    fVar5 = local_30;
  }
  else {
    fVar5 = -local_30;
  }
  local_3e = (short)(int)(fVar4 - fVar5);
  local_66[0] = param_6[1];
  FUN_001fb294(local_14,0,(int)local_72,(int)local_3e,param_5,local_66);
  *param_6 = local_66[0];
  param_6[1] = *param_6;
  return;
}

