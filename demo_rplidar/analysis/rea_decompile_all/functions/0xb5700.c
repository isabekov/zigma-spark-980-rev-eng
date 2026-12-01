// rea decompile_all
// name: FUN_000b5700
// address: 0xb5700
// body: available
// range: 0xb5700-0xb58c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_000b5700(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  float *pfVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_70;
  float local_6c;
  float *local_68;
  float *local_64;
  float *local_60;
  float *local_5c;
  float *local_58;
  undefined4 local_54;
  float local_50;
  undefined4 *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  
  pfVar5 = (float *)(param_2 + 0x24);
  fVar11 = *(float *)(param_2 + 0x10);
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  local_60 = (float *)0x0;
  do {
    fVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    uVar1 = in_fpscr & 0xfffffff;
    uVar2 = uVar1 | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
    in_fpscr = uVar2 | (uint)NAN(fVar10) << 0x1c;
    bVar3 = (byte)(uVar2 >> 0x18);
    if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
       (uVar1 = uVar1 | (uint)(fVar10 == *(float *)(param_2 + 0x20)) << 0x1e,
       in_fpscr = uVar1 | (uint)(*(float *)(param_2 + 0x20) <= fVar10) << 0x1d,
       (bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
LAB_000b5734:
      fVar10 = *(float *)(param_2 + 0x18);
    }
    else {
      sincosf(fVar11,&local_6c,&local_70);
      fVar9 = fVar10 * 0.0;
      fVar7 = (1.0 - local_70) * 0.0;
      fVar6 = fVar7 - local_6c * 0.0;
      fVar8 = fVar7 * 0.0;
      fVar7 = (local_6c * 0.0 + fVar7) * fVar9;
      local_4c = (undefined4 *)
                 (fVar6 * fVar9 + (local_70 + fVar8) * fVar9 + (local_6c + fVar8) * fVar10);
      local_50 = fVar7 + (fVar8 - local_6c) * fVar9 + fVar10 * (local_70 + fVar8);
      local_48 = fVar7 + (local_70 + (1.0 - local_70)) * fVar9 + fVar10 * fVar6;
      if (local_64 == local_60) {
        FUN_000b53bc(&local_68,&local_50);
        goto LAB_000b5734;
      }
      if (local_64 != (float *)0x0) {
        *local_64 = local_50;
        local_64[1] = (float)local_4c;
        local_64[2] = local_48;
      }
      fVar10 = *(float *)(param_2 + 0x18);
      local_64 = local_64 + 3;
    }
    fVar11 = fVar11 + fVar10;
    if (pfVar5 == (float *)(param_2 + 0x5c4)) {
      local_50 = 0.075;
      local_48 = 1.4013e-45;
      local_4c = local_34;
      local_3c = 0x3f800000;
      local_44 = 0;
      local_40 = 0;
      local_38 = 0;
      local_34[0] = 0;
      FUN_00218d10(&local_5c,&local_50,&local_68,1);
      pfVar5 = local_68;
      local_64 = local_58;
      local_68 = local_5c;
      local_60 = (float *)local_54;
      local_5c = (float *)0x0;
      local_58 = (float *)0x0;
      local_54 = 0;
      if ((pfVar5 != (float *)0x0) && (operator_delete(pfVar5), local_5c != (float *)0x0)) {
        operator_delete(local_5c);
      }
      FUN_000b3d08(&local_4c);
      local_50 = 0.0;
      fVar11 = local_50;
      if (local_68 != local_64) {
        pfVar5 = local_68;
        do {
          pfVar4 = pfVar5 + 3;
          local_50 = local_50 + *pfVar5;
          fVar11 = fVar11 + pfVar5[1];
          pfVar5 = pfVar4;
        } while (local_64 != pfVar4);
      }
      fVar10 = (float)VectorUnsignedToFloat
                                (((int)local_64 - (int)local_68 >> 2) * -0x55555555,
                                 (byte)(in_fpscr >> 0x16) & 3);
      local_50 = local_50 / fVar10;
      local_4c = (undefined4 *)(fVar11 / fVar10);
      if (local_68 != (float *)0x0) {
        operator_delete(local_68);
      }
      return CONCAT44(local_4c,local_50);
    }
  } while( true );
}

