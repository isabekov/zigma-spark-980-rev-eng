// rea decompile_all
// name: FUN_0014f474
// address: 0x14f474
// body: available
// range: 0x14f474-0x14f6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0014f474(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  void *__src;
  void *pvVar3;
  void *pvVar4;
  size_t __size;
  code *pcVar5;
  void *pvVar6;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [5];
  uint local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  memset(&local_18c,0,0x4c);
  local_160 = 0xffffffff;
  local_15c = 0xffffffff;
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar1 = _hypot;
  pcVar5 = _append;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = pcVar5;
  *(undefined4 *)((int)local_140 + *(int *)(_append + -0xc)) = _hypot;
  local_140[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_140 + *(int *)(pcVar5 + -0xc)));
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar2 = std::filebuf::open((filebuf *)local_138,*param_1,0xc);
  if (iVar2 == 0) {
    std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  if ((local_9c & 5) == 0) {
    std::istream::read((char *)local_140,(int)&local_18c);
    param_2[0xc] = local_188;
    param_2[0xd] = local_184;
    param_2[0xe] = local_180;
    __size = local_180 * local_184;
    param_2[0xb] = local_18c;
    param_2[0xf] = local_17c;
    *param_3 = local_178;
    param_3[1] = uStack_174;
    *param_4 = local_170;
    param_4[1] = uStack_16c;
    *param_5 = local_160;
    param_5[1] = local_15c;
    param_5[2] = uStack_158;
    param_5[3] = uStack_154;
    param_5[4] = local_150;
    param_5[5] = uStack_14c;
    param_5[6] = uStack_148;
    param_5[7] = uStack_144;
    *param_6 = local_168;
    param_6[1] = uStack_164;
    __src = malloc(__size);
    std::istream::read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar6 = (void *)0x0;
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = operator_new(__size);
      pvVar6 = (void *)((int)pvVar4 + __size);
      if (__size != 0) {
        pvVar4 = memcpy(pvVar4,__src,__size);
      }
    }
    pvVar3 = (void *)*param_2;
    param_2[1] = pvVar6;
    param_2[2] = pvVar6;
    *param_2 = pvVar4;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    std::istream::read((char *)local_140,(int)__src);
    if (__size == 0) {
      pvVar6 = (void *)0x0;
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = operator_new(__size);
      pvVar6 = (void *)((int)pvVar4 + __size);
      if (__size != 0) {
        pvVar4 = memcpy(pvVar4,__src,__size);
      }
    }
    pvVar3 = (void *)param_2[3];
    param_2[4] = pvVar6;
    param_2[5] = pvVar6;
    param_2[3] = pvVar4;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    free(__src);
    FUN_000a8684(local_140);
    iVar2 = std::filebuf::close();
    if (iVar2 == 0) {
      std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
  }
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_140[0] = pcVar5;
  *(undefined4 *)((int)local_140 + *(int *)(pcVar5 + -0xc)) = uVar1;
  local_140[1] = (code *)0x0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return;
}

