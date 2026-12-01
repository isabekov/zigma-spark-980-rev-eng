// rea decompile_all
// name: _INIT_108
// address: 0x1e7a8
// body: available
// range: 0x1e7a8-0x1e867 inclusive
// range: 0x1e87a-0x1e87f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_108(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float local_34 [2];
  
  std::ios_base::Init::Init((Init *)&DAT_004d6a6c);
  __aeabi_atexit(&DAT_004d6a6c,std::ios_base::Init::~Init,&DAT_004687e8);
  puVar1 = operator_new(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  pfVar2 = operator_new(0x40000);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  iVar5 = 2;
  pfVar3 = pfVar2 + 0x10000;
  *puVar1 = pfVar2;
  puVar1[1] = pfVar2;
  puVar1[2] = pfVar3;
  while( true ) {
    iVar4 = 0;
    local_34[0] = 0.9;
    while( true ) {
      if (pfVar2 == pfVar3) {
        FUN_000347ac(puVar1,local_34);
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_34[0];
        }
        puVar1[1] = pfVar2 + 1;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x8000) break;
      fVar6 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      pfVar2 = (float *)puVar1[1];
      pfVar3 = (float *)puVar1[2];
      local_34[0] = fVar6 * 2.441555e-05 + 0.09997561;
    }
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
    pfVar2 = (float *)puVar1[1];
    pfVar3 = (float *)puVar1[2];
  }
  DAT_004d6a68 = puVar1;
  return;
}

