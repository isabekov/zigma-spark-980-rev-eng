// rea decompile_all
// name: FUN_001e4038
// address: 0x1e4038
// body: available
// range: 0x1e4038-0x1e407b inclusive
// range: 0x1e409c-0x1e4437 inclusive
// range: 0x1e44c4-0x1e4645 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e4038(undefined4 param_1,short param_2,short *param_3,undefined2 *param_4,float *param_5
                 )

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined1 auStack_38 [12];
  float local_2c;
  float local_28;
  short local_24;
  short local_22;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0.0;
  FUN_001e24fc(auStack_38);
  FUN_001e6688(auStack_38,&local_28,&local_2c);
  switch(param_1) {
  case 1:
    local_18 = DAT_004d46f0 - local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (DAT_004d46f8 <= local_18) {
      in_fpscr = in_fpscr | (uint)(local_18 < DAT_004d46fc) << 0x1f |
                 (uint)(local_18 == DAT_004d46fc) << 0x1e;
      bVar2 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(local_18) || NAN(DAT_004d46fc))) {
        local_18 = DAT_004d46fc;
      }
    }
    else {
      local_18 = DAT_004d46f8;
    }
    if (DAT_004d4724 == 0) {
      local_14 = DAT_004d46e4;
      local_18 = local_18 * (DAT_004d46e4 / DAT_004d46e0);
    }
    else {
      local_14 = DAT_004d46e0;
    }
    fVar5 = local_28 + DAT_004d46f4;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar5)) {
      if (local_28 + DAT_004d46f4 < -10.0) {
        local_14 = local_14 * 1.05;
        DAT_004d4728 = DAT_004d4728 + -1;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      DAT_004d4728 = DAT_004d4728 + 1;
      in_fpscr = uVar1;
    }
    fVar5 = (float)VectorSignedToFloat(DAT_004d4728 * -3,(byte)(in_fpscr >> 0x16) & 3);
    FUN_001e3e10(fVar5 + local_18,local_14,1.5707964 - local_2c,(int)param_2,&local_24,&local_20);
    param_3[1] = local_24;
    *param_3 = local_22;
    *param_5 = local_20;
    break;
  case 2:
    local_14 = DAT_004d46e4;
    local_18 = tanf(local_2c / 2.0);
    local_18 = local_18 * local_14;
    local_1c = (float)FUN_00029504(local_2c,DAT_004d46e8);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(local_1c < 0.0) << 0x1f | (uint)(local_1c == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_1c)) {
      if (local_1c < 0.0) {
        local_14 = local_14 * 1.05;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      in_fpscr = uVar1;
    }
    fVar5 = (float)VectorSignedToFloat((int)param_2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_001e3e10(local_14,local_18,local_2c,(int)(short)(int)(fVar5 * 0.75),&local_24,&local_20);
    param_3[1] = -local_24;
    *param_3 = -local_22;
    *param_5 = -local_20;
    break;
  case 3:
    local_18 = DAT_004d46f0 + local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    if (DAT_004d46f8 <= local_18) {
      in_fpscr = in_fpscr | (uint)(local_18 < DAT_004d46fc) << 0x1f |
                 (uint)(local_18 == DAT_004d46fc) << 0x1e;
      bVar2 = (byte)(in_fpscr >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(local_18) || NAN(DAT_004d46fc))) {
        local_18 = DAT_004d46fc;
      }
    }
    else {
      local_18 = DAT_004d46f8;
    }
    local_14 = DAT_004d46e0;
    fVar5 = DAT_004d46f4 - local_28;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(fVar5)) {
      if (DAT_004d46f4 - local_28 < -10.0) {
        local_14 = DAT_004d46e0 * 1.05;
        DAT_004d4728 = DAT_004d4728 + 1;
      }
    }
    else {
      local_14 = DAT_004d46e0 * 0.95;
      DAT_004d4728 = DAT_004d4728 + -1;
      in_fpscr = uVar1;
    }
    fVar5 = (float)VectorSignedToFloat(DAT_004d4728 * 3,(byte)(in_fpscr >> 0x16) & 3);
    FUN_001e3e10(fVar5 + local_18,local_14,local_2c + 1.5707964,(int)param_2,&local_24,&local_20);
    param_3[1] = local_22;
    *param_3 = local_24;
    *param_5 = local_20;
    break;
  case 4:
    local_14 = DAT_004d46e4;
    local_18 = tanf(-local_2c / 2.0);
    local_18 = local_18 * local_14;
    local_1c = (float)FUN_00029504(-local_2c,DAT_004d46e8);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(local_1c < 0.0) << 0x1f | (uint)(local_1c == 0.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(local_1c)) {
      if (local_1c < 0.0) {
        local_14 = local_14 * 1.05;
      }
    }
    else {
      local_14 = local_14 * 0.95;
      in_fpscr = uVar1;
    }
    fVar5 = (float)VectorSignedToFloat((int)param_2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_001e3e10(local_14,local_18,-local_2c,(int)(short)(int)(fVar5 * 0.75),&local_24,&local_20);
    param_3[1] = -local_22;
    *param_3 = -local_24;
    *param_5 = -local_20;
  }
  param_4[1] = 500;
  *param_4 = 500;
  uVar1 = (int)param_3[1] >> 0x1f;
  iVar4 = (int)*param_3;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar4 < (int)(((int)param_3[1] ^ uVar1) - uVar1)) {
    uVar3 = __aeabi_idiv(*param_3 * 500,(int)param_3[1]);
    *param_4 = uVar3;
  }
  else {
    uVar3 = __aeabi_idiv(param_3[1] * 500,(int)*param_3);
    param_4[1] = uVar3;
  }
  return;
}

