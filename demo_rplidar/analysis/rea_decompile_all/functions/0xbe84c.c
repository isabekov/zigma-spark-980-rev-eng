// rea decompile_all
// name: FUN_000be84c
// address: 0xbe84c
// body: available
// range: 0xbe84c-0xbe9e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000be84c(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  ostream *poVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *local_2c;
  int *local_28 [3];
  
  FUN_0024f8a8(local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1ebf);
  poVar2 = (ostream *)FUN_0024ffcc(local_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"constraint: set_inside_relocation_info(",0x27);
  poVar2 = std::ostream::_M_insert<double>((double)*param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_2[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")(",2);
  poVar2 = std::ostream::_M_insert<double>((double)*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)param_3[2]);
  std::operator<<(poVar2,")");
  FUN_0024ff84(local_28);
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  *(float *)(param_1 + 0x4728) = *param_2;
  *(float *)(param_1 + 0x472c) = fVar4;
  *(float *)(param_1 + 0x4730) = fVar5;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  *(float *)(param_1 + 0x4734) = *param_3;
  *(float *)(param_1 + 0x4738) = fVar4;
  *(float *)(param_1 + 0x473c) = fVar5;
  if (*(int *)(param_1 + 0x4744) != param_4) {
    FUN_0024f8a8(local_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                 0x1ec4);
    poVar2 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  map_id=",9);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x4744));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"->",2);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
    FUN_0024ff84(local_28);
    FUN_000b3e80(&local_2c,param_5);
    (**(code **)(*local_2c + 0x10))(local_28);
    piVar1 = local_28[0];
    piVar3 = *(int **)(param_1 + 0x4740);
    local_28[0] = (int *)0x0;
    *(int **)(param_1 + 0x4740) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
      if (local_28[0] != (int *)0x0) {
        (**(code **)(*local_28[0] + 4))();
      }
    }
    *(int *)(param_1 + 0x4744) = param_4;
    FUN_000be018(param_1,param_1 + 0x4740,0);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))();
    }
  }
  return;
}

