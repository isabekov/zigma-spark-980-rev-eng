// rea decompile_all
// name: FUN_000b54dc
// address: 0xb54dc
// body: available
// range: 0xb54dc-0xb56c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000b54dc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  ostream *poVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float __x;
  float local_78;
  float local_74;
  undefined1 auStack_70 [8];
  void *local_68;
  float *local_64;
  float *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 *local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  
  pfVar3 = (float *)(param_3 + 0x24);
  __x = *(float *)(param_3 + 0x10);
  local_68 = (void *)0x0;
  local_64 = (float *)0x0;
  local_60 = (float *)0x0;
  do {
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar4 = (float)FUN_000a2ae0();
    if ((fVar8 <= fVar4 / 2000.0) || (*(float *)(param_3 + 0x20) < fVar8)) {
LAB_000b5518:
      fVar4 = *(float *)(param_3 + 0x18);
    }
    else {
      sincosf(__x,&local_74,&local_78);
      fVar7 = fVar8 * 0.0;
      fVar5 = (1.0 - local_78) * 0.0;
      fVar4 = fVar5 - local_74 * 0.0;
      fVar6 = fVar5 * 0.0;
      fVar5 = (local_74 * 0.0 + fVar5) * fVar7;
      local_4c = (undefined4 *)
                 (fVar4 * fVar7 + (local_78 + fVar6) * fVar7 + (local_74 + fVar6) * fVar8);
      local_50 = fVar5 + (fVar6 - local_74) * fVar7 + fVar8 * (local_78 + fVar6);
      local_48 = fVar5 + (local_78 + (1.0 - local_78)) * fVar7 + fVar8 * fVar4;
      if (local_64 != local_60) {
        if (local_64 != (float *)0x0) {
          *local_64 = local_50;
          local_64[1] = (float)local_4c;
          local_64[2] = local_48;
        }
        local_64 = local_64 + 3;
        goto LAB_000b5518;
      }
      FUN_000b53bc(&local_68,&local_50);
      fVar4 = *(float *)(param_3 + 0x18);
    }
    __x = __x + fVar4;
    if (pfVar3 == (float *)(param_3 + 0x5c4)) {
      FUN_0024f8a8(auStack_70,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x800);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_70);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",xcount=",8);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      FUN_0024ff84(auStack_70);
      local_50 = 0.075;
      local_48 = 1.4013e-45;
      local_3c = 0x3f800000;
      local_4c = local_34;
      local_44 = 0;
      local_40 = 0;
      local_38 = 0;
      local_34[0] = 0;
      FUN_00218d10(&local_5c,&local_50,&local_68,1);
      pvVar1 = local_68;
      local_64 = (float *)local_58;
      local_68 = local_5c;
      local_60 = (float *)local_54;
      local_5c = (void *)0x0;
      local_58 = 0;
      local_54 = 0;
      if ((pvVar1 != (void *)0x0) && (operator_delete(pvVar1), local_5c != (void *)0x0)) {
        operator_delete(local_5c);
      }
      FUN_000b3d08(&local_4c);
      FUN_0024f8a8(&local_50,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x812);
      poVar2 = (ostream *)FUN_0024ffcc(&local_50);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"point_cloud size=",0x11);
      std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
      FUN_0024ff84(&local_50);
      *param_1 = local_68;
      param_1[1] = local_64;
      param_1[2] = local_60;
      return param_1;
    }
  } while( true );
}

