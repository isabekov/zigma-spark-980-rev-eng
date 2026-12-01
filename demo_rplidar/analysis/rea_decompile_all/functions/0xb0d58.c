// rea decompile_all
// name: FUN_000b0d58
// address: 0xb0d58
// body: available
// range: 0xb0d58-0xb0ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_000b0d58(void *param_1,undefined4 param_2,void *param_3,int *param_4,undefined4 param_5,
                   char param_6)

{
  float *__s;
  ostream *poVar1;
  string *psVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  memcpy(param_1,param_3,0x1c28);
  if (param_6 != '\0') {
    FUN_0024f8a8((string *)local_40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x197e);
    poVar1 = (ostream *)FUN_0024ffcc((string *)local_40);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"merge history ranges, size=",0x1b);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84((string *)local_40);
    FUN_0004d808(local_88);
    FUN_0004bec4(local_70);
    FUN_0002c208(local_58,local_88,local_70);
    psVar2 = (string *)std::__cxx11::string::append((char *)local_58);
    std::__cxx11::string::string((string *)local_40,psVar2);
    FUN_000aec84(param_2,(string *)local_40,param_3,param_4);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    if (local_88[0] != auStack_80) {
      operator_delete(local_88[0]);
    }
  }
  iVar5 = param_4[1];
  if (*param_4 != iVar5) {
    __s = (float *)((int)param_1 + 0x24);
    memset(__s,0,0x5a0);
    pfVar4 = (float *)(iVar5 + -0x1c04);
    pfVar3 = (float *)((int)param_3 + 0x24);
    do {
      fVar8 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (0.0 < fVar8) {
        fVar6 = *__s;
        fVar7 = *pfVar4;
        fVar8 = fVar8 + fVar6;
        if (fVar7 <= 0.0) {
          fVar6 = 1.0;
        }
        *__s = fVar8;
        if (0.0 < fVar7) {
          fVar6 = 2.0;
          goto LAB_000b0dce;
        }
LAB_000b0dd6:
        *__s = fVar8 / fVar6;
      }
      else {
        fVar7 = *pfVar4;
        if (0.0 < fVar7) {
          fVar8 = *__s;
          fVar6 = 1.0;
LAB_000b0dce:
          fVar8 = fVar8 + fVar7;
          *__s = fVar8;
          goto LAB_000b0dd6;
        }
      }
      __s = __s + 1;
      pfVar4 = pfVar4 + 1;
    } while (__s != (float *)((int)param_1 + 0x5c4));
  }
  return param_1;
}

