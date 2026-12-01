// rea decompile_all
// name: FUN_002c4d60
// address: 0x2c4d60
// body: available
// range: 0x2c4d60-0x2c4fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4d60(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,uint param_5,
                 int param_6,uint param_7,int param_8)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  local_64 = param_2[1];
  uVar6 = 0x10 - param_8;
  local_68 = *param_2 << (uVar6 & 0xff);
  iVar4 = *param_3 << (uVar6 & 0xff);
  iVar5 = param_3[1] << (uVar6 & 0xff);
  *param_2 = local_68;
  *param_3 = iVar4;
  param_3[1] = iVar5;
  local_64 = local_64 << (uVar6 & 0xff);
  param_2[1] = local_64;
  if ((int)param_5 < 2) {
    local_60 = iVar4;
    local_5c = iVar5;
    if (param_6 < 0x10) {
      if (param_8 == 0 || (param_6 == 4 || param_6 == 1)) {
        local_64 = local_64 + 0x8000 >> 0x10;
        local_68 = local_68 + 0x8000 >> 0x10;
        *param_2 = local_68;
        param_2[1] = local_64;
        local_60 = iVar4 + 0x8000 >> 0x10;
        local_5c = iVar5 + 0x8000 >> 0x10;
        *param_3 = local_60;
        param_3[1] = local_5c;
        FUN_002c2ff8(param_1,&local_68,&local_60,param_4,param_6);
        return;
      }
      FUN_002c1704(param_1,&local_68,&local_60);
    }
    else {
      FUN_002c312c(param_1,&local_68,&local_60);
    }
  }
  else {
    iVar3 = param_5 * 0x8000;
    dVar10 = (double)VectorSignedToFloat(iVar5 - local_64,(byte)(in_fpscr >> 0x16) & 3);
    dVar11 = (double)VectorSignedToFloat(local_68 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_60 = 0;
    dVar10 = dVar10 * 1.52587890625e-05;
    local_5c = 0;
    dVar11 = dVar11 * 1.52587890625e-05;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    dVar8 = dVar10 * dVar10 + dVar11 * dVar11;
    uVar6 = in_fpscr & 0xfffffff;
    uVar1 = uVar6 | (uint)(dVar8 < 2.220446049250313e-16) << 0x1f |
            (uint)(dVar8 == 2.220446049250313e-16) << 0x1e;
    uVar7 = uVar1 | (uint)NAN(dVar8) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      dVar12 = (double)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
      dVar9 = (double)VectorSignedToFloat((param_5 & 1) << 0x10,(byte)(uVar6 >> 0x16) & 3);
      if (dVar8 < 0.0) {
        sqrt(dVar8);
        local_68 = *param_2;
        local_64 = param_2[1];
        iVar4 = *param_3;
        iVar5 = param_3[1];
      }
      dVar8 = (dVar12 + dVar9 * 0.5) / SQRT(dVar8);
      local_48 = VectorFloatToSigned(dVar10 * dVar8,(byte)(uVar6 >> 0x16) & 3);
      local_60 = local_68 + local_48;
      local_58 = local_68 - local_48;
      local_50 = iVar4 - local_48;
      local_48 = iVar4 + local_48;
      local_44 = VectorFloatToSigned(dVar11 * dVar8,(byte)(uVar6 >> 0x16) & 3);
      local_5c = local_44 + local_64;
      local_54 = local_64 - local_44;
      local_4c = iVar5 - local_44;
      local_44 = iVar5 + local_44;
      FUN_002c4184(param_1,&local_60,4,param_4,param_6,0x10);
    }
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      if ((uVar6 & param_7) != 0) {
        if (param_6 < 0x10) {
          local_68 = *param_2 + 0x8000 >> 0x10;
          local_64 = param_2[1] + 0x8000 >> 0x10;
          FUN_002c094c(param_1,&local_68,iVar3 + 0x8000 >> 0x10,param_4);
        }
        else {
          local_6c = param_2[1];
          local_70 = *param_2;
          local_68 = iVar3;
          local_64 = iVar3;
          FUN_002c4c0c(param_1,&local_70,&local_68,0,0,0x168,param_4,0xffffffff,param_6);
        }
      }
      iVar4 = param_3[1];
      *param_2 = *param_3;
      param_2[1] = iVar4;
    } while (uVar6 != 2);
  }
  return;
}

