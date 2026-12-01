// rea decompile_all
// name: FUN_001003e8
// address: 0x1003e8
// body: available
// range: 0x1003e8-0x1006f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001003e8(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c [2];
  
  param_1[0x2c] = param_1[0x2b];
  param_1[0x29] = param_1[0x28];
  pfVar5 = (float *)param_1[0x22];
  param_1[0x26] = param_1[0x25];
  param_1[0x2f] = param_1[0x2e];
  param_1[0x32] = param_1[0x31];
  param_1[0x35] = param_1[0x34];
  param_1[0x38] = param_1[0x37];
  param_1[0x23] = pfVar5;
  if ((int *)*param_1 == (int *)param_1[1]) {
    return;
  }
  piVar4 = (int *)*param_1;
  do {
    fVar7 = (float)param_1[0x18];
    fVar6 = (float)param_1[0x19];
    fVar8 = *(float *)(param_1[0xf] + *piVar4 * 4);
    sincosf((float)param_1[0x41] - *(float *)(param_1[6] + *piVar4 * 4),
            (float *)((int)&local_80 + 4),(float *)&local_80);
    local_60 = (float)local_80;
    local_74 = fVar8 * local_60 - (float)param_1[0x42];
    fVar1 = fVar8 * fVar8;
    local_5c[0] = (float)((ulonglong)local_80 >> 0x20);
    fVar2 = local_5c[0] * local_5c[0];
    local_64 = fVar7 * fVar1 - fVar6;
    local_64 = local_64 + local_64;
    local_70 = (fVar1 + fVar1) * fVar2 - (fVar8 + fVar8) * local_60 * local_74;
    local_6c = fVar7 * fVar1 * fVar2 + fVar6 * local_60 * local_60;
    local_68 = local_64 * local_60 * local_5c[0];
    local_64 = (local_60 * local_60 - fVar2) * local_64;
    local_78 = local_74 * local_74;
    local_74 = fVar8 * -2.0 * local_5c[0] * local_74;
    if ((float *)param_1[0x24] == pfVar5) {
      FUN_000a105c(param_1 + 0x22,&local_78);
      pfVar5 = (float *)param_1[0x26];
      if (pfVar5 == (float *)param_1[0x27]) goto LAB_00100654;
LAB_0010049e:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_74;
      }
      param_1[0x26] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x29];
      if (pfVar5 != (float *)param_1[0x2a]) goto LAB_001004b8;
LAB_0010066a:
      FUN_000a105c(param_1 + 0x28,&local_70);
      pfVar5 = (float *)param_1[0x2c];
      if (pfVar5 == (float *)param_1[0x2d]) goto LAB_00100680;
LAB_001004d2:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_6c;
      }
      param_1[0x2c] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x2f];
      if (pfVar5 != (float *)param_1[0x30]) goto LAB_001004ec;
LAB_00100696:
      FUN_000a105c(param_1 + 0x2e,&local_68);
      pfVar5 = (float *)param_1[0x32];
      if (pfVar5 == (float *)param_1[0x33]) goto LAB_001006ac;
LAB_00100506:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_64;
      }
      param_1[0x32] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x35];
      if (pfVar5 != (float *)param_1[0x36]) goto LAB_00100520;
LAB_001006c2:
      FUN_000a105c(param_1 + 0x34,&local_60);
      pfVar5 = (float *)param_1[0x38];
      if (pfVar5 == (float *)param_1[0x39]) goto LAB_001006d8;
LAB_0010053a:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_5c[0];
      }
      param_1[0x38] = pfVar5 + 1;
      piVar3 = (int *)param_1[1];
    }
    else {
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_78;
      }
      param_1[0x23] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x26];
      if (pfVar5 != (float *)param_1[0x27]) goto LAB_0010049e;
LAB_00100654:
      FUN_000a105c(param_1 + 0x25,&local_74);
      pfVar5 = (float *)param_1[0x29];
      if (pfVar5 == (float *)param_1[0x2a]) goto LAB_0010066a;
LAB_001004b8:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_70;
      }
      param_1[0x29] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x2c];
      if (pfVar5 != (float *)param_1[0x2d]) goto LAB_001004d2;
LAB_00100680:
      FUN_000a105c(param_1 + 0x2b,&local_6c);
      pfVar5 = (float *)param_1[0x2f];
      if (pfVar5 == (float *)param_1[0x30]) goto LAB_00100696;
LAB_001004ec:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_68;
      }
      param_1[0x2f] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x32];
      if (pfVar5 != (float *)param_1[0x33]) goto LAB_00100506;
LAB_001006ac:
      FUN_000a105c(param_1 + 0x31,&local_64);
      pfVar5 = (float *)param_1[0x35];
      if (pfVar5 == (float *)param_1[0x36]) goto LAB_001006c2;
LAB_00100520:
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_60;
      }
      param_1[0x35] = pfVar5 + 1;
      pfVar5 = (float *)param_1[0x38];
      if (pfVar5 != (float *)param_1[0x39]) goto LAB_0010053a;
LAB_001006d8:
      FUN_000a105c(param_1 + 0x37,local_5c);
      piVar3 = (int *)param_1[1];
    }
    if (piVar3 == piVar4 + 1) {
      return;
    }
    pfVar5 = (float *)param_1[0x23];
    piVar4 = piVar4 + 1;
  } while( true );
}

