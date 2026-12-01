// rea decompile_all
// name: FUN_000deea0
// address: 0xdeea0
// body: available
// range: 0xdeea0-0xdf095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000deea0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int local_4c;
  float local_48;
  float local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  
  iVar3 = *param_4;
  iVar6 = param_4[1] - iVar3;
  uVar1 = iVar6 >> 5;
  if (uVar1 < 2) {
    return uVar1 - 1;
  }
  local_40 = (float *)0x0;
  local_3c = (float *)0x0;
  local_38 = (float *)0x0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_4c = 0;
  if ((int)uVar1 < 1) {
LAB_000defc6:
    FUN_0024f8a8(&local_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_strategy_factory.cpp"
                 ,0xad);
    poVar2 = (ostream *)FUN_0024ffcc(&local_48);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"current node make no edge, search others",0x28);
    FUN_0024ff84(&local_48);
    iVar3 = *param_4;
    local_4c = 0;
    local_3c = local_40;
    local_30 = local_34;
    if (0x1f < param_4[1] - iVar3) {
      do {
        iVar3 = iVar3 + local_4c * 0x20;
        local_44 = (*(float *)(iVar3 + 0xc) + *(float *)(iVar3 + 0x14)) * 0.5;
        local_48 = (*(float *)(iVar3 + 8) + *(float *)(iVar3 + 0x10)) * 0.5;
        if (local_38 == local_3c) {
          FUN_000b6188(&local_40,&local_48);
          if (local_30 == local_2c) goto LAB_000df082;
LAB_000df022:
          if (local_30 != (int *)0x0) {
            *local_30 = local_4c;
          }
          local_30 = local_30 + 1;
        }
        else {
          if (local_3c != (float *)0x0) {
            *local_3c = local_48;
            local_3c[1] = local_44;
          }
          local_3c = local_3c + 2;
          if (local_30 != local_2c) goto LAB_000df022;
LAB_000df082:
          FUN_00033a18(&local_34,&local_4c);
        }
        iVar3 = *param_4;
        local_4c = local_4c + 1;
      } while (local_4c < param_4[1] - iVar3 >> 5);
      iVar3 = (int)local_3c - (int)local_40 >> 3;
      goto LAB_000def6a;
    }
LAB_000def6e:
    iVar3 = FUN_00095660(param_3,&local_40);
    if (iVar3 < 0) {
      iVar3 = (param_4[1] - *param_4 >> 5) + -1;
    }
    else {
      iVar3 = local_34[iVar3];
    }
    if (local_34 == (int *)0x0) goto LAB_000def92;
  }
  else {
    pfVar5 = (float *)0x0;
    do {
      while (iVar4 = local_4c * 0x20 + iVar3, *(int *)(iVar3 + local_4c * 0x20) != param_2) {
        local_4c = local_4c + 1;
        if (iVar6 >> 5 <= local_4c) goto LAB_000def62;
      }
      local_44 = (*(float *)(iVar4 + 0xc) + *(float *)(iVar4 + 0x14)) * 0.5;
      local_48 = (*(float *)(iVar4 + 8) + *(float *)(iVar4 + 0x10)) * 0.5;
      if (local_38 == pfVar5) {
        FUN_000b6188(&local_40,&local_48);
      }
      else {
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = local_48;
          pfVar5[1] = local_44;
        }
        local_3c = pfVar5 + 2;
      }
      if (local_30 == local_2c) {
        FUN_00033a18(&local_34,&local_4c);
      }
      else {
        if (local_30 != (int *)0x0) {
          *local_30 = local_4c;
        }
        local_30 = local_30 + 1;
      }
      iVar3 = *param_4;
      local_4c = local_4c + 1;
      iVar6 = param_4[1] - iVar3;
      pfVar5 = local_3c;
    } while (local_4c < iVar6 >> 5);
LAB_000def62:
    iVar3 = (int)pfVar5 - (int)local_40 >> 3;
    if (iVar3 == 0) goto LAB_000defc6;
LAB_000def6a:
    if (iVar3 != 1) goto LAB_000def6e;
    iVar3 = *local_34;
  }
  operator_delete(local_34);
LAB_000def92:
  if (local_40 != (float *)0x0) {
    operator_delete(local_40);
  }
  return iVar3;
}

