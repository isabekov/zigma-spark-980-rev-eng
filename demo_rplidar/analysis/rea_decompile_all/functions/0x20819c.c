// rea decompile_all
// name: FUN_0020819c
// address: 0x20819c
// body: available
// range: 0x20819c-0x208297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020819c(undefined4 param_1,int param_2,double *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  double dVar7;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  iVar4 = *(int *)(param_2 + 0x58);
  local_44 = param_1;
  if (iVar4 == 0) {
    FUN_002524a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0x98);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Check failed: grid_ ",0x14);
    do {
      FUN_002524ee(auStack_38);
    } while( true );
  }
  dVar7 = *param_3;
  lVar1 = lround((*(double *)(iVar4 + 0x28) - (double)(float)param_3[1]) / *(double *)(iVar4 + 0x10)
                 - 0.5);
  lVar2 = lround((*(double *)(iVar4 + 0x20) - (double)(float)dVar7) / *(double *)(iVar4 + 0x10) -
                 0.5);
  if (-1 < lVar1) {
    bVar6 = lVar2 == 0;
    if (-1 < lVar2) {
      bVar6 = *(int *)(iVar4 + 0x30) == lVar1;
    }
    if ((!bVar6 && (-1 < lVar2 && lVar1 <= *(int *)(iVar4 + 0x30))) &&
       (lVar2 < *(int *)(iVar4 + 0x34))) {
      FUN_00202090(auStack_40,&local_44);
      uVar5 = *(undefined4 *)(param_2 + 0x58);
      local_30 = (code *)0x0;
      if (*(code **)(param_4 + 8) != (code *)0x0) {
        (**(code **)(param_4 + 8))(auStack_38,param_4,2);
        local_2c = *(undefined4 *)(param_4 + 0xc);
        local_30 = *(code **)(param_4 + 8);
      }
      FUN_00203208(auStack_40,uVar5,param_3,auStack_38);
      if (local_30 != (code *)0x0) {
        (*local_30)(auStack_38,auStack_38,3);
        return;
      }
    }
  }
  return;
}

