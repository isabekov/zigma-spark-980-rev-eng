// rea decompile_all
// name: FUN_00248f48
// address: 0x248f48
// body: available
// range: 0x248f48-0x249027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00248f48(double *param_1)

{
  ostream *poVar1;
  double in_d0;
  double local_30;
  int local_24;
  undefined8 local_20;
  
  *param_1 = in_d0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  local_20 = 0;
  local_30 = in_d0;
  if (in_d0 < 0.0) {
    local_24 = FUN_00203b18(&local_30,&local_20,"ratio >= 0.");
    if (local_24 != 0) {
      FUN_002524ca(&local_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/fixed_ratio_sampler.cc"
                   ,0x19,&local_24);
      FUN_0024ffcc(&local_20);
      goto LAB_00248ff2;
    }
  }
  if (local_30 == 0.0) {
    FUN_0024f8f4(&local_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/fixed_ratio_sampler.cc"
                 ,0x1a,1);
    poVar1 = (ostream *)FUN_0024ffcc(&local_20);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"FixedRatioSampler is dropping all data.",0x27);
    FUN_0024ff84(&local_20);
  }
  local_20 = 0x3ff0000000000000;
  if (1.0 < local_30) {
    while( true ) {
      local_24 = FUN_00203b18(&local_30,&local_20,"ratio <= 1.");
      if (local_24 == 0) break;
      FUN_002524ca(&local_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/fixed_ratio_sampler.cc"
                   ,0x1b,&local_24);
      FUN_0024ffcc(&local_20);
LAB_00248ff2:
      FUN_002524ee(&local_20);
    }
  }
  return param_1;
}

