// rea decompile_all
// name: FUN_001e60d4
// address: 0x1e60d4
// body: available
// range: 0x1e60d4-0x1e652d inclusive
// range: 0x1e6550-0x1e6663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001e60d4(float param_1,float param_2,float param_3,short *param_4,int param_5,char param_6,
            char param_7,undefined2 *param_8)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char local_55;
  float local_44;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_1c = 0.4;
  if ((param_4 == (short *)0x0) || (param_8 == (undefined2 *)0x0)) {
    FUN_001e6088("bad target or control_out vels (NULL)");
    uVar3 = 1;
  }
  else if ((param_4[1] < 0x12d) && (*param_4 < 0x12d)) {
    if (param_2 < 0.0) {
      param_2 = -param_2;
    }
    if (param_3 < 0.0) {
      param_3 = -param_3;
    }
    if ((1.0 < param_2) ||
       (uVar5 = in_fpscr & 0xfffffff | (uint)(param_3 < 1.0) << 0x1f |
                (uint)(param_3 == 1.0) << 0x1e, uVar4 = uVar5 | (uint)NAN(param_3) << 0x1c,
       bVar2 = (byte)(uVar5 >> 0x18),
       !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar4 >> 0x1c) & 1))) {
      uVar3 = 1;
    }
    else {
      if (((param_5 == 0) && ((int)param_4[1] - (int)*param_4 < 0)) ||
         ((param_5 == 1 && (0 < (int)param_4[1] - (int)*param_4)))) {
        FUN_001e6088("Bad target vel");
        param_4[1] = 0;
        *param_4 = 0;
      }
      local_14 = (float)VectorSignedToFloat((int)param_4[1],(byte)(uVar4 >> 0x16) & 3);
      local_14 = local_14 / 300.0;
      local_18 = (float)VectorSignedToFloat((int)*param_4,(byte)(uVar4 >> 0x16) & 3);
      local_18 = local_18 / 300.0;
      if (param_7 == '\0') {
        local_44 = (float)FUN_00029504(param_1,0);
        local_55 = param_6;
      }
      else {
        local_55 = '\x01';
        local_44 = param_1;
      }
      uVar5 = uVar4;
      if (local_55 != '\0') {
        uVar1 = uVar4 & 0xfffffff | (uint)(local_44 < 0.0) << 0x1f | (uint)(local_44 == 0.0) << 0x1e
        ;
        uVar5 = uVar1 | (uint)NAN(local_44) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) || (param_5 != 0))
        {
          uVar5 = uVar4 & 0xfffffff;
        }
      }
      if (param_5 == 0) {
        local_c = 0.5;
        local_10 = -0.5;
        fVar6 = 1.0 - local_14;
        fVar7 = -1.0 - local_18;
      }
      else {
        local_c = -0.5;
        local_10 = 0.5;
        fVar6 = -1.0 - local_14;
        fVar7 = 1.0 - local_18;
      }
      local_14 = fVar6 * param_2 + local_14;
      local_18 = fVar7 * param_3 + local_18;
      fVar7 = (float)VectorSignedToFloat((int)*param_4,(byte)(uVar5 >> 0x16) & 3);
      fVar7 = (local_18 - fVar7 / 300.0) / local_10;
      fVar6 = (float)VectorSignedToFloat((int)param_4[1],(byte)(uVar5 >> 0x16) & 3);
      fVar6 = (local_14 - fVar6 / 300.0) / local_c;
      uVar5 = uVar5 & 0xfffffff;
      if (fVar7 < 0.4) {
        local_1c = fVar7;
      }
      if (fVar6 < local_1c) {
        local_1c = fVar6;
      }
      if (0.0 <= local_44) {
        fVar8 = local_44;
      }
      else {
        fVar8 = -local_44;
      }
      if (fVar6 <= fVar8) {
        fVar8 = fVar6;
      }
      else if (0.0 <= local_44) {
        fVar8 = local_44;
      }
      else {
        fVar8 = -local_44;
      }
      uVar4 = uVar5 | (uint)(fVar8 < local_1c) << 0x1f | (uint)(fVar8 == local_1c) << 0x1e;
      bVar2 = (byte)(uVar4 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar8) || NAN(local_1c))) {
        fVar6 = local_1c;
      }
      else {
        if (0.0 <= local_44) {
          fVar8 = local_44;
        }
        else {
          fVar8 = -local_44;
        }
        uVar4 = uVar5;
        if (fVar8 < fVar6) {
          if (0.0 <= local_44) {
            fVar6 = local_44;
          }
          else {
            fVar6 = -local_44;
          }
        }
      }
      uVar4 = uVar4 & 0xfffffff;
      if (0.0 <= local_44) {
        fVar8 = local_44;
      }
      else {
        fVar8 = -local_44;
      }
      if (fVar7 <= fVar8) {
        fVar8 = fVar7;
      }
      else if (0.0 <= local_44) {
        fVar8 = local_44;
      }
      else {
        fVar8 = -local_44;
      }
      uVar5 = uVar4 | (uint)(fVar8 < local_1c) << 0x1f | (uint)(fVar8 == local_1c) << 0x1e;
      bVar2 = (byte)(uVar5 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar8) || NAN(local_1c))) {
        fVar7 = local_1c;
      }
      else {
        if (0.0 <= local_44) {
          fVar8 = local_44;
        }
        else {
          fVar8 = -local_44;
        }
        uVar5 = uVar4;
        if (fVar8 < fVar7) {
          if (0.0 <= local_44) {
            fVar7 = local_44;
          }
          else {
            fVar7 = -local_44;
          }
        }
      }
      fVar8 = (float)VectorSignedToFloat((int)*param_4,(byte)(uVar5 >> 0x16) & 3);
      *param_8 = (short)(int)(fVar8 + local_10 * 300.0 * fVar7);
      fVar7 = (float)VectorSignedToFloat((int)param_4[1],(byte)(uVar5 >> 0x16) & 3);
      param_8[1] = (short)(int)(fVar7 + local_c * 300.0 * fVar6);
      if (local_55 == '\x01') {
        if (local_44 < 0.0) {
          local_44 = -local_44;
        }
        if (local_44 < 0.1) {
          return 1;
        }
      }
      else if ((((param_5 == 0) && (-0.1 < local_44)) && (local_44 < 1.5707964)) ||
              (((param_5 == 1 && (local_44 < 0.1)) && (-1.5707964 < local_44)))) {
        return 1;
      }
      uVar3 = 0;
    }
  }
  else {
    FUN_001e6088("Bad target vels (> VEL_600)");
    uVar3 = 1;
  }
  return uVar3;
}

