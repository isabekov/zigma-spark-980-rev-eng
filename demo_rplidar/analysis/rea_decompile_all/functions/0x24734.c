// rea decompile_all
// name: FUN_00024734
// address: 0x24734
// body: available
// range: 0x24734-0x24aa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00024734(int param_1,undefined4 param_2)

{
  int iVar1;
  float local_44;
  float local_40;
  int local_38;
  short local_34;
  short local_32;
  float local_30;
  undefined4 local_2c;
  byte local_26;
  byte local_25;
  int local_24;
  uint local_20;
  char local_19;
  
  local_19 = 0;
  local_2c = 0;
  local_20 = 0;
  local_24 = 0;
  local_30 = (float)FUN_00023cf4();
  iVar1 = thunk_FUN_001f99a4();
  if (iVar1 != 0) {
    FUN_00025ffc("dock start from dock\r\n");
    thunk_FUN_001f99bc(&local_44);
    local_34 = (short)(int)(local_44 * 1000.0);
    local_32 = (short)(int)(local_40 * 1000.0);
    FUN_00025ffc("[ x:%d,y:%d ]\n",(int)local_34,(int)local_32);
    FUN_00023e64(param_1,&local_34,param_2,1);
  }
  FUN_00025ffc("dock info sum\r\n");
  local_19 = '\0';
  while ((local_19 < '\x05' && (*(ushort *)(param_1 + 0x2a) < 5))) {
    if (*(short *)(&DAT_00474cba + local_19 * 0x30) != 0) {
      if (local_19 == '\0') {
        local_25 = 0;
        while (((ushort)local_25 < *(ushort *)(&DAT_00474cba + local_19 * 0x30) &&
               (*(ushort *)(param_1 + 0x2a) < 5))) {
          FUN_00023e64(param_1,&DAT_00474c90 + (local_19 * 0xc + (uint)local_25) * 4,param_2,2);
          local_24 = local_24 + 1;
          local_25 = local_25 + 1;
        }
      }
      else {
        if (local_30 < 0.0) {
          local_38 = 0xffff;
          FUN_00025ffc("compare %d \r\n",0xffff);
        }
        else {
          local_38 = -0xffff;
          FUN_00025ffc("compare y plus %d \r\n",0xffff0001);
        }
        local_2c = 0;
        local_20 = 0;
        for (local_26 = 0; (ushort)local_26 < *(ushort *)(&DAT_00474cba + local_19 * 0x30);
            local_26 = local_26 + 1) {
          FUN_00025ffc("i=%d [%d %d] %d \r\n",local_26,
                       (int)*(short *)(&DAT_00474c90 + (local_19 * 0xc + (uint)local_26) * 4),
                       (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4),
                       *(undefined4 *)(&DAT_00474c94 + (local_19 * 0xc + (uint)local_26 + 4) * 4));
          if (local_30 < 0.0) {
            if (*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4) < local_38) {
              local_20 = (uint)local_26;
              local_38 = (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4);
            }
          }
          else if (local_38 < *(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4)) {
            local_20 = (uint)local_26;
            local_38 = (int)*(short *)(&DAT_00474c92 + (local_19 * 0xc + (uint)local_26) * 4);
          }
        }
        if (local_24 == 0) {
          FUN_00023d14(param_1,&DAT_00474c90 + (local_19 * 0xc + local_20) * 4,param_2,3);
        }
        else {
          FUN_00023e64(param_1,&DAT_00474c90 + (local_19 * 0xc + local_20) * 4,param_2,3);
        }
        local_24 = local_24 + 1;
      }
    }
    local_19 = local_19 + '\x01';
  }
  return *(short *)(param_1 + 0x2a) != 0;
}

