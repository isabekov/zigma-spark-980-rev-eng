// rea decompile_all
// name: FUN_000cd450
// address: 0xcd450
// body: available
// range: 0xcd450-0xcd593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cd450(int *param_1,int param_2)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  if (0 < param_2) {
    iVar4 = 0;
    do {
      iVar5 = iVar4 * 8;
      local_50 = *(undefined4 *)(*param_1 + iVar5);
      local_4c = ((undefined4 *)(*param_1 + iVar5))[1];
      if (local_3c == local_38) {
        FUN_000ccf14(&local_40,&local_50);
      }
      else {
        if (local_3c != (undefined4 *)0x0) {
          *local_3c = local_50;
          local_3c[1] = local_4c;
        }
        local_3c = local_3c + 2;
      }
      FUN_0024f8a8(auStack_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                   ,0xa9);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_48);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\t\tSet waypoint x: ",0x12);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(*param_1 + iVar5));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\ty: ",4);
      poVar1 = std::ostream::_M_insert<double>((double)*(float *)(iVar5 + *param_1 + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\n",1);
      iVar4 = iVar4 + 1;
      FUN_0024ff84(auStack_48);
    } while (param_2 != iVar4);
  }
  fVar6 = (float)FUN_000a2ae0();
  FUN_000cd148((fVar6 / 2000.0) / 5.0,&local_34,&local_40);
  puVar3 = local_40;
  local_40 = local_34;
  local_3c = (undefined4 *)local_30;
  local_38 = (undefined4 *)local_2c;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_2c = 0;
  if ((puVar3 != (undefined4 *)0x0) && (operator_delete(puVar3), local_34 != (undefined4 *)0x0)) {
    operator_delete(local_34);
  }
  DAT_0048fce4 = (int)local_3c - (int)local_40 >> 3;
  if (DAT_0048fce4 != 0) {
    iVar4 = 0;
    puVar2 = &DAT_0048f8dc;
    puVar3 = local_40;
    while( true ) {
      iVar4 = iVar4 + 1;
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      if (iVar4 == DAT_0048fce4) break;
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
    }
  }
  DAT_0048fce8 = 1;
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  return;
}

