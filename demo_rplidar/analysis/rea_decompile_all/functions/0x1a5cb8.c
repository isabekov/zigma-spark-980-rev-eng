// rea decompile_all
// name: FUN_001a5cb8
// address: 0x1a5cb8
// body: available
// range: 0x1a5cb8-0x1a5d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_001a5cb8(ostream *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char local_3c [3];
  char local_39;
  byte *local_38;
  int local_34;
  byte local_30 [20];
  
  local_38 = local_30;
  FUN_001a4494(&local_38,*param_2,param_2[1] + *param_2);
  local_3c[1] = 0x22;
  std::__ostream_insert<char,std::char_traits<char>>(param_1,local_3c + 1,1);
  pbVar3 = local_38 + local_34;
  if (local_38 != pbVar3) {
    pbVar2 = local_38;
    do {
      bVar1 = *pbVar2;
      if ((bVar1 & 0xfb) == 0x22) {
        local_39 = '&';
        std::__ostream_insert<char,std::char_traits<char>>(param_1,&local_39,1);
        bVar1 = *pbVar2;
      }
      local_3c[2] = bVar1;
      std::__ostream_insert<char,std::char_traits<char>>(param_1,local_3c + 2,1);
      pbVar2 = pbVar2 + 1;
    } while (pbVar3 != pbVar2);
  }
  local_3c[0] = '\"';
  std::__ostream_insert<char,std::char_traits<char>>(param_1,local_3c,1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return param_1;
}

