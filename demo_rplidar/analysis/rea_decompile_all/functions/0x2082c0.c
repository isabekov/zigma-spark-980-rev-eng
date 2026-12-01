// rea decompile_all
// name: FUN_002082c0
// address: 0x2082c0
// body: available
// range: 0x2082c0-0x20838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002082c0(undefined4 param_1,int param_2,undefined4 param_3,double *param_4)

{
  long lVar1;
  long lVar2;
  ostream *poVar3;
  int iVar4;
  bool bVar5;
  double dVar6;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  
  iVar4 = *(int *)(param_2 + 0x58);
  local_34 = param_1;
  if (iVar4 == 0) {
    FUN_002524a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0x8b);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Check failed: grid_ ",0x14);
    do {
      FUN_002524ee(auStack_30);
    } while( true );
  }
  dVar6 = *param_4;
  lVar1 = lround((*(double *)(iVar4 + 0x28) - (double)(float)param_4[1]) / *(double *)(iVar4 + 0x10)
                 - 0.5);
  lVar2 = lround((*(double *)(iVar4 + 0x20) - (double)(float)dVar6) / *(double *)(iVar4 + 0x10) -
                 0.5);
  if (-1 < lVar1) {
    bVar5 = lVar2 == 0;
    if (-1 < lVar2) {
      bVar5 = *(int *)(iVar4 + 0x30) == lVar1;
    }
    if ((!bVar5 && (-1 < lVar2 && lVar1 <= *(int *)(iVar4 + 0x30))) &&
       (lVar2 < *(int *)(iVar4 + 0x34))) {
      FUN_00202090(auStack_30,&local_34);
      FUN_00202cb0(auStack_30,param_3,*(undefined4 *)(param_2 + 0x58),param_4);
      return;
    }
  }
  return;
}

