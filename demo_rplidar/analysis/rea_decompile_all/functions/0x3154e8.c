// rea decompile_all
// name: FUN_003154e8
// address: 0x3154e8
// body: available
// range: 0x3154e8-0x315747 inclusive
// range: 0x318bc6-0x318ca9 inclusive
// range: 0x319000-0x319137 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003154e8(undefined4 *param_1,int *param_2,uint param_3,int *****param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int ****ppppiVar10;
  undefined2 *puVar11;
  int ****ppppiVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  int ****ppppiVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  int *****pppppiVar21;
  int *****pppppiVar22;
  int iVar23;
  byte *pbVar24;
  int ****ppppiVar25;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  ushort *puVar29;
  undefined4 *puVar30;
  int iVar31;
  int ****ppppiVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined2 *puVar35;
  uint uVar36;
  int *****pppppiVar37;
  uint *puVar38;
  uint uVar39;
  uint uVar40;
  int *****pppppiVar41;
  int *****pppppiVar42;
  ushort *puVar43;
  int iVar44;
  float *pfVar45;
  int iVar46;
  int *piVar47;
  ushort *puVar48;
  int *piVar49;
  int iVar50;
  int *piVar51;
  undefined4 *puVar52;
  bool bVar53;
  bool bVar54;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar55;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 uVar57;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  uint extraout_s1_20;
  longlong lVar56;
  uint extraout_s1_21;
  uint extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s1_44;
  undefined4 extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  uint extraout_s1_52;
  longlong extraout_d0;
  longlong extraout_d0_00;
  longlong extraout_d0_01;
  undefined4 extraout_s1_53;
  undefined4 extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  undefined4 extraout_s1_61;
  undefined4 extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  undefined4 extraout_s1_69;
  undefined4 extraout_s1_70;
  undefined4 extraout_s1_71;
  undefined4 extraout_s1_72;
  uint extraout_s1_73;
  undefined4 extraout_s1_74;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined4 *****local_3620;
  int *****local_361c;
  uint local_3618;
  int *****local_3610;
  byte *local_360c;
  byte *local_3604;
  int *****local_3600;
  undefined2 *local_35fc;
  undefined2 *local_35f8;
  int local_35f4;
  int local_35f0;
  int iStack_3598;
  int iStack_3594;
  int iStack_3590;
  int iStack_358c;
  int iStack_3588;
  int iStack_3584;
  int iStack_3580;
  int iStack_357c;
  int iStack_3578;
  int iStack_3574;
  int iStack_3570;
  int iStack_356c;
  int iStack_3568;
  int iStack_3564;
  int iStack_3560;
  int iStack_355c;
  int aiStack_3558 [2];
  int *****pppppiStack_3550;
  undefined4 uStack_354c;
  undefined4 uStack_3548;
  uint uStack_3544;
  float fStack_3540;
  uint uStack_353c;
  float fStack_3538;
  undefined4 uStack_3534;
  float fStack_3530;
  undefined4 uStack_352c;
  float fStack_3528;
  undefined4 uStack_3524;
  float fStack_3520;
  undefined4 auStack_351c [2];
  undefined4 uStack_3514;
  float fStack_3510;
  undefined4 uStack_350c;
  float fStack_3508;
  undefined4 uStack_3504;
  float fStack_3500;
  uint uStack_34fc;
  float fStack_34f8;
  uint uStack_34f4;
  float fStack_34f0;
  undefined4 uStack_34ec;
  float fStack_34e8;
  undefined4 uStack_34e4;
  float fStack_34e0;
  undefined4 uStack_34dc;
  float fStack_34d8;
  undefined4 uStack_34d4;
  float fStack_34d0;
  undefined4 uStack_34cc;
  float fStack_34c8;
  undefined4 uStack_34c4;
  float fStack_34c0;
  undefined4 uStack_34bc;
  float fStack_34b8;
  undefined4 uStack_34b4;
  float fStack_34b0;
  undefined4 uStack_34ac;
  float fStack_34a8;
  undefined4 uStack_34a4;
  float fStack_34a0;
  undefined4 uStack_349c;
  float fStack_3498;
  undefined4 uStack_3494;
  float fStack_3490;
  undefined4 uStack_348c;
  float fStack_3488;
  undefined4 uStack_3484;
  float fStack_3480;
  undefined4 uStack_347c;
  float fStack_3478;
  undefined4 uStack_3474;
  float fStack_3470;
  uint uStack_346c;
  float fStack_3468;
  undefined4 uStack_3464;
  float fStack_3460;
  uint uStack_345c;
  float fStack_3458;
  undefined4 uStack_3454;
  float fStack_3450;
  uint uStack_344c;
  float fStack_3448;
  undefined4 uStack_3444;
  float fStack_3440;
  undefined4 uStack_343c;
  float fStack_3438;
  undefined4 uStack_3434;
  float fStack_3430;
  undefined4 uStack_342c;
  float fStack_3428;
  undefined4 uStack_3424;
  float fStack_3420;
  undefined4 uStack_341c;
  float fStack_3418;
  undefined4 uStack_3414;
  float fStack_3410;
  undefined4 uStack_340c;
  float fStack_3408;
  undefined4 uStack_3404;
  float fStack_3400;
  uint uStack_33fc;
  float fStack_33f8;
  uint uStack_33f4;
  float afStack_33f0 [4];
  undefined **ppuStack_33e0;
  int *****pppppiStack_33dc;
  int *****pppppiStack_33d8;
  undefined4 uStack_33d4;
  undefined **ppuStack_33d0;
  int *****pppppiStack_33cc;
  int *****pppppiStack_33c8;
  undefined4 uStack_33c4;
  undefined **ppuStack_33c0;
  int *****pppppiStack_33bc;
  int *****pppppiStack_33b8;
  undefined4 uStack_33b4;
  undefined **ppuStack_33b0;
  int *****pppppiStack_33ac;
  int *****pppppiStack_33a8;
  undefined4 uStack_33a4;
  undefined **ppuStack_33a0;
  int *****pppppiStack_339c;
  byte *pbStack_3398;
  int iStack_3394;
  uint uStack_3390;
  undefined **ppuStack_338c;
  int *****pppppiStack_3388;
  byte *pbStack_3384;
  int iStack_3380;
  uint uStack_337c;
  undefined **ppuStack_3378;
  int *****pppppiStack_3374;
  byte *pbStack_3370;
  int iStack_336c;
  uint uStack_3368;
  undefined **ppuStack_3364;
  int *****pppppiStack_3360;
  byte *pbStack_335c;
  int iStack_3358;
  uint uStack_3354;
  undefined **ppuStack_3350;
  int *****pppppiStack_334c;
  byte *pbStack_3348;
  int iStack_3344;
  uint uStack_3340;
  undefined **ppuStack_333c;
  int *****pppppiStack_3338;
  byte *pbStack_3334;
  int iStack_3330;
  uint uStack_332c;
  undefined **ppuStack_3328;
  int *****pppppiStack_3324;
  byte *pbStack_3320;
  int iStack_331c;
  uint uStack_3318;
  undefined **ppuStack_3314;
  int *****pppppiStack_3310;
  byte *pbStack_330c;
  int iStack_3308;
  uint uStack_3304;
  undefined **ppuStack_3300;
  int *****pppppiStack_32fc;
  byte *pbStack_32f8;
  int iStack_32f4;
  uint uStack_32f0;
  undefined **ppuStack_32ec;
  int *****pppppiStack_32e8;
  byte *pbStack_32e4;
  int iStack_32e0;
  uint uStack_32dc;
  undefined **ppuStack_32d8;
  int *****pppppiStack_32d4;
  byte *pbStack_32d0;
  int iStack_32cc;
  uint uStack_32c8;
  undefined4 uStack_32c4;
  int *****pppppiStack_32c0;
  byte *pbStack_32bc;
  int iStack_32b8;
  uint uStack_32b4;
  undefined **ppuStack_32b0;
  int *****pppppiStack_32ac;
  byte *pbStack_32a8;
  int iStack_32a4;
  uint uStack_32a0;
  undefined **ppuStack_329c;
  int *****pppppiStack_3298;
  byte *pbStack_3294;
  int iStack_3290;
  uint uStack_328c;
  undefined **ppuStack_3288;
  int *****pppppiStack_3284;
  byte *pbStack_3280;
  int iStack_327c;
  uint uStack_3278;
  undefined **ppuStack_3274;
  int *****pppppiStack_3270;
  byte *pbStack_326c;
  int iStack_3268;
  uint uStack_3264;
  int *local_3260;
  int local_325c;
  int local_3258 [4];
  int *piStack_3248;
  int local_3244;
  int local_3240 [4];
  undefined1 *apuStack_3230 [2];
  undefined1 auStack_3228 [16];
  undefined1 *apuStack_3218 [2];
  undefined1 auStack_3210 [16];
  undefined1 *apuStack_3200 [2];
  undefined1 auStack_31f8 [16];
  undefined1 *apuStack_31e8 [2];
  undefined1 auStack_31e0 [16];
  undefined1 *apuStack_31d0 [2];
  undefined1 auStack_31c8 [16];
  undefined1 *apuStack_31b8 [2];
  undefined1 auStack_31b0 [16];
  int *piStack_31a0;
  int iStack_319c;
  int aiStack_3198 [4];
  int *piStack_3188;
  int iStack_3184;
  int aiStack_3180 [4];
  undefined1 *apuStack_3170 [2];
  undefined1 auStack_3168 [16];
  undefined1 *apuStack_3158 [2];
  undefined1 auStack_3150 [16];
  undefined1 *apuStack_3140 [2];
  undefined1 auStack_3138 [16];
  undefined1 *apuStack_3128 [2];
  undefined1 auStack_3120 [16];
  undefined1 *apuStack_3110 [2];
  undefined1 auStack_3108 [16];
  undefined1 *apuStack_30f8 [2];
  undefined1 auStack_30f0 [16];
  undefined1 *apuStack_30e0 [2];
  undefined1 auStack_30d8 [16];
  undefined1 *apuStack_30c8 [2];
  undefined1 auStack_30c0 [16];
  undefined1 *apuStack_30b0 [2];
  undefined1 auStack_30a8 [16];
  undefined1 *apuStack_3098 [2];
  undefined1 auStack_3090 [16];
  undefined1 *apuStack_3080 [2];
  undefined1 auStack_3078 [16];
  undefined1 *apuStack_3068 [2];
  undefined1 auStack_3060 [16];
  undefined1 *apuStack_3050 [2];
  undefined1 auStack_3048 [16];
  undefined1 *apuStack_3038 [2];
  undefined1 auStack_3030 [16];
  undefined1 *apuStack_3020 [2];
  undefined1 auStack_3018 [16];
  undefined1 *apuStack_3008 [2];
  undefined1 auStack_3000 [16];
  undefined1 *apuStack_2ff0 [2];
  undefined1 auStack_2fe8 [16];
  undefined1 *apuStack_2fd8 [2];
  undefined1 auStack_2fd0 [16];
  undefined1 *apuStack_2fc0 [2];
  undefined1 auStack_2fb8 [16];
  undefined1 *apuStack_2fa8 [2];
  undefined1 auStack_2fa0 [16];
  undefined1 *apuStack_2f90 [2];
  undefined1 auStack_2f88 [16];
  undefined1 *apuStack_2f78 [2];
  undefined1 auStack_2f70 [16];
  undefined1 *apuStack_2f60 [2];
  undefined1 auStack_2f58 [16];
  undefined1 *apuStack_2f48 [2];
  undefined1 auStack_2f40 [16];
  undefined1 *apuStack_2f30 [2];
  undefined1 auStack_2f28 [16];
  undefined1 *apuStack_2f18 [2];
  undefined1 auStack_2f10 [16];
  undefined1 *apuStack_2f00 [2];
  undefined1 auStack_2ef8 [16];
  int *piStack_2ee8;
  int iStack_2ee4;
  int aiStack_2ee0 [4];
  int *piStack_2ed0;
  int iStack_2ecc;
  int aiStack_2ec8 [4];
  undefined1 *apuStack_2eb8 [2];
  undefined1 auStack_2eb0 [16];
  undefined1 *apuStack_2ea0 [2];
  undefined1 auStack_2e98 [16];
  undefined1 *apuStack_2e88 [2];
  undefined1 auStack_2e80 [16];
  int *piStack_2e70;
  int iStack_2e6c;
  int aiStack_2e68 [4];
  int *piStack_2e58;
  int iStack_2e54;
  int aiStack_2e50 [4];
  undefined1 *apuStack_2e40 [2];
  undefined1 auStack_2e38 [16];
  undefined1 *apuStack_2e28 [2];
  undefined1 auStack_2e20 [16];
  undefined1 *apuStack_2e10 [2];
  undefined1 auStack_2e08 [16];
  undefined1 *apuStack_2df8 [2];
  undefined1 auStack_2df0 [16];
  undefined1 *apuStack_2de0 [2];
  undefined1 auStack_2dd8 [16];
  undefined1 *apuStack_2dc8 [2];
  undefined1 auStack_2dc0 [16];
  undefined1 *apuStack_2db0 [2];
  undefined1 auStack_2da8 [16];
  undefined1 *apuStack_2d98 [2];
  undefined1 auStack_2d90 [16];
  undefined1 *apuStack_2d80 [2];
  undefined1 auStack_2d78 [16];
  undefined1 *apuStack_2d68 [2];
  undefined1 auStack_2d60 [16];
  undefined1 *apuStack_2d50 [2];
  undefined1 auStack_2d48 [16];
  undefined1 *apuStack_2d38 [2];
  undefined1 auStack_2d30 [16];
  undefined1 *apuStack_2d20 [2];
  undefined1 auStack_2d18 [16];
  undefined1 *apuStack_2d08 [2];
  undefined1 auStack_2d00 [16];
  undefined1 *apuStack_2cf0 [2];
  undefined1 auStack_2ce8 [16];
  undefined1 *apuStack_2cd8 [2];
  undefined1 auStack_2cd0 [16];
  undefined1 *apuStack_2cc0 [2];
  undefined1 auStack_2cb8 [16];
  undefined1 *apuStack_2ca8 [2];
  undefined1 auStack_2ca0 [16];
  undefined1 *apuStack_2c90 [2];
  undefined1 auStack_2c88 [16];
  undefined1 *apuStack_2c78 [2];
  undefined1 auStack_2c70 [16];
  undefined1 *apuStack_2c60 [2];
  undefined1 auStack_2c58 [16];
  undefined1 *apuStack_2c48 [2];
  undefined1 auStack_2c40 [16];
  undefined1 *apuStack_2c30 [2];
  undefined1 auStack_2c28 [16];
  undefined1 *apuStack_2c18 [2];
  undefined1 auStack_2c10 [16];
  undefined1 *apuStack_2c00 [2];
  undefined1 auStack_2bf8 [16];
  undefined1 *apuStack_2be8 [2];
  undefined1 auStack_2be0 [16];
  undefined1 *apuStack_2bd0 [2];
  undefined1 auStack_2bc8 [16];
  undefined1 *apuStack_2bb8 [2];
  undefined1 auStack_2bb0 [16];
  undefined1 *apuStack_2ba0 [2];
  undefined1 auStack_2b98 [16];
  undefined1 *apuStack_2b88 [2];
  undefined1 auStack_2b80 [16];
  undefined1 *apuStack_2b70 [2];
  undefined1 auStack_2b68 [16];
  undefined1 *apuStack_2b58 [2];
  undefined1 auStack_2b50 [16];
  undefined1 *apuStack_2b40 [2];
  undefined1 auStack_2b38 [16];
  undefined1 *apuStack_2b28 [2];
  undefined1 auStack_2b20 [16];
  undefined1 *apuStack_2b10 [2];
  undefined1 auStack_2b08 [16];
  undefined1 *apuStack_2af8 [2];
  undefined1 auStack_2af0 [16];
  undefined1 *apuStack_2ae0 [2];
  undefined1 auStack_2ad8 [16];
  undefined1 *apuStack_2ac8 [2];
  undefined1 auStack_2ac0 [16];
  undefined1 *apuStack_2ab0 [2];
  undefined1 auStack_2aa8 [16];
  undefined1 *apuStack_2a98 [2];
  undefined1 auStack_2a90 [16];
  undefined1 *apuStack_2a80 [2];
  undefined1 auStack_2a78 [16];
  undefined1 *apuStack_2a68 [2];
  undefined1 auStack_2a60 [16];
  undefined1 *apuStack_2a50 [2];
  undefined1 auStack_2a48 [16];
  undefined1 *apuStack_2a38 [2];
  undefined1 auStack_2a30 [16];
  undefined1 *apuStack_2a20 [2];
  undefined1 auStack_2a18 [16];
  undefined1 *apuStack_2a08 [2];
  undefined1 auStack_2a00 [16];
  undefined1 *apuStack_29f0 [2];
  undefined1 auStack_29e8 [16];
  undefined1 *apuStack_29d8 [2];
  undefined1 auStack_29d0 [16];
  undefined1 *apuStack_29c0 [2];
  undefined1 auStack_29b8 [16];
  undefined1 *apuStack_29a8 [2];
  undefined1 auStack_29a0 [16];
  undefined1 *apuStack_2990 [2];
  undefined1 auStack_2988 [16];
  undefined1 *apuStack_2978 [2];
  undefined1 auStack_2970 [16];
  undefined1 *apuStack_2960 [2];
  undefined1 auStack_2958 [16];
  undefined1 *apuStack_2948 [2];
  undefined1 auStack_2940 [16];
  undefined1 *apuStack_2930 [2];
  undefined1 auStack_2928 [16];
  undefined1 *apuStack_2918 [2];
  undefined1 auStack_2910 [16];
  undefined1 *apuStack_2900 [2];
  undefined1 auStack_28f8 [16];
  undefined1 *apuStack_28e8 [2];
  undefined1 auStack_28e0 [16];
  undefined1 *apuStack_28d0 [2];
  undefined1 auStack_28c8 [16];
  undefined1 *apuStack_28b8 [2];
  undefined1 auStack_28b0 [16];
  undefined1 *apuStack_28a0 [2];
  undefined1 auStack_2898 [16];
  undefined1 *apuStack_2888 [2];
  undefined1 auStack_2880 [16];
  undefined1 *apuStack_2870 [2];
  undefined1 auStack_2868 [16];
  undefined1 *apuStack_2858 [2];
  undefined1 auStack_2850 [16];
  undefined1 *apuStack_2840 [2];
  undefined1 auStack_2838 [16];
  undefined1 *apuStack_2828 [2];
  undefined1 auStack_2820 [16];
  undefined1 *apuStack_2810 [2];
  undefined1 auStack_2808 [16];
  undefined1 *apuStack_27f8 [2];
  undefined1 auStack_27f0 [16];
  undefined1 *apuStack_27e0 [2];
  undefined1 auStack_27d8 [16];
  undefined1 *apuStack_27c8 [2];
  undefined1 auStack_27c0 [16];
  undefined1 *apuStack_27b0 [2];
  undefined1 auStack_27a8 [16];
  undefined1 *apuStack_2798 [2];
  undefined1 auStack_2790 [16];
  undefined1 *apuStack_2780 [2];
  undefined1 auStack_2778 [16];
  undefined1 *apuStack_2768 [2];
  undefined1 auStack_2760 [16];
  undefined1 *apuStack_2750 [2];
  undefined1 auStack_2748 [16];
  undefined1 *apuStack_2738 [2];
  undefined1 auStack_2730 [16];
  undefined1 *apuStack_2720 [2];
  undefined1 auStack_2718 [16];
  undefined1 *apuStack_2708 [2];
  undefined1 auStack_2700 [16];
  int *local_26f0;
  int local_26ec;
  int local_26e8 [4];
  int *piStack_26d8;
  int local_26d4;
  int local_26d0 [4];
  int *piStack_26c0;
  int iStack_26bc;
  int aiStack_26b8 [4];
  int *piStack_26a8;
  int iStack_26a4;
  int aiStack_26a0 [4];
  int *piStack_2690;
  int iStack_268c;
  int aiStack_2688 [4];
  int *piStack_2678;
  int iStack_2674;
  int aiStack_2670 [4];
  int *piStack_2660;
  int iStack_265c;
  int aiStack_2658 [4];
  int *piStack_2648;
  int iStack_2644;
  int aiStack_2640 [4];
  undefined **ppuStack_2630;
  int *****pppppiStack_262c;
  byte *pbStack_2628;
  byte *pbStack_2624;
  int iStack_2620;
  uint uStack_261c;
  undefined **ppuStack_2618;
  int *****pppppiStack_2614;
  byte *pbStack_2610;
  byte *pbStack_260c;
  int iStack_2608;
  uint uStack_2604;
  undefined **ppuStack_2600;
  int *****pppppiStack_25fc;
  byte *pbStack_25f8;
  byte *pbStack_25f4;
  int iStack_25f0;
  uint uStack_25ec;
  undefined **ppuStack_25e8;
  int *****pppppiStack_25e4;
  byte *pbStack_25e0;
  byte *pbStack_25dc;
  int iStack_25d8;
  uint uStack_25d4;
  undefined **ppuStack_25d0;
  int *****pppppiStack_25cc;
  byte *pbStack_25c8;
  byte *pbStack_25c4;
  int iStack_25c0;
  uint uStack_25bc;
  undefined **ppuStack_25b8;
  int *****pppppiStack_25b4;
  byte *pbStack_25b0;
  byte *pbStack_25ac;
  int iStack_25a8;
  uint uStack_25a4;
  undefined **ppuStack_25a0;
  int *****pppppiStack_259c;
  byte *pbStack_2598;
  byte *pbStack_2594;
  int iStack_2590;
  uint uStack_258c;
  undefined **ppuStack_2588;
  int *****pppppiStack_2584;
  byte *pbStack_2580;
  byte *pbStack_257c;
  int iStack_2578;
  uint uStack_2574;
  undefined **ppuStack_2570;
  int *****pppppiStack_256c;
  byte *pbStack_2568;
  byte *pbStack_2564;
  byte *pbStack_2560;
  int iStack_255c;
  uint uStack_2558;
  uint uStack_2554;
  uint uStack_2550;
  undefined **ppuStack_254c;
  int *****pppppiStack_2548;
  byte *pbStack_2544;
  byte *pbStack_2540;
  byte *pbStack_253c;
  int iStack_2538;
  uint uStack_2534;
  uint uStack_2530;
  uint uStack_252c;
  undefined **ppuStack_2528;
  int *****pppppiStack_2524;
  byte *pbStack_2520;
  byte *pbStack_251c;
  byte *pbStack_2518;
  int iStack_2514;
  uint uStack_2510;
  uint uStack_250c;
  uint uStack_2508;
  undefined **ppuStack_2504;
  int *****pppppiStack_2500;
  byte *pbStack_24fc;
  byte *pbStack_24f8;
  byte *pbStack_24f4;
  int iStack_24f0;
  uint uStack_24ec;
  uint uStack_24e8;
  uint uStack_24e4;
  int ****ppppiStack_24e0;
  int local_24dc;
  float fStack_24d8;
  int iStack_24d4;
  byte *local_24d0;
  int *local_24cc;
  undefined4 local_24c8;
  undefined4 local_24c4;
  undefined4 local_24c0;
  int *local_24b8;
  uint *local_24b4;
  uint auStack_24b0 [2];
  int ****ppppiStack_24a8;
  int local_24a4;
  int *****local_24a0;
  int local_249c;
  undefined2 *local_2498;
  int *local_2494;
  undefined4 local_2490;
  undefined4 local_248c;
  undefined4 local_2488;
  undefined4 local_2484;
  int *****local_2480;
  uint *local_247c;
  uint local_2478 [2];
  undefined1 auStack_2470 [4];
  int iStack_246c;
  undefined4 uStack_2460;
  int *piStack_245c;
  undefined4 uStack_2458;
  undefined4 uStack_2454;
  undefined4 uStack_2450;
  int iStack_2448;
  undefined1 *puStack_2444;
  undefined1 auStack_2440 [8];
  undefined1 auStack_2438 [4];
  int iStack_2434;
  undefined4 uStack_2428;
  int *piStack_2424;
  undefined4 uStack_2420;
  undefined4 uStack_241c;
  undefined4 uStack_2418;
  int iStack_2410;
  undefined1 *puStack_240c;
  undefined1 auStack_2408 [8];
  undefined1 auStack_2400 [4];
  int iStack_23fc;
  undefined4 uStack_23f0;
  int *piStack_23ec;
  undefined4 uStack_23e8;
  undefined4 uStack_23e4;
  undefined4 uStack_23e0;
  int iStack_23d8;
  undefined1 *puStack_23d4;
  undefined1 auStack_23d0 [8];
  undefined1 auStack_23c8 [4];
  int iStack_23c4;
  undefined4 uStack_23b8;
  int *piStack_23b4;
  undefined4 uStack_23b0;
  undefined4 uStack_23ac;
  undefined4 uStack_23a8;
  int iStack_23a0;
  undefined1 *puStack_239c;
  undefined1 auStack_2398 [8];
  undefined1 auStack_2390 [4];
  int iStack_238c;
  undefined4 uStack_2380;
  int *piStack_237c;
  undefined4 uStack_2378;
  undefined4 uStack_2374;
  undefined4 uStack_2370;
  int iStack_2368;
  undefined1 *puStack_2364;
  undefined1 auStack_2360 [8];
  undefined1 auStack_2358 [4];
  int iStack_2354;
  undefined4 uStack_2348;
  int *piStack_2344;
  undefined4 uStack_2340;
  undefined4 uStack_233c;
  undefined4 uStack_2338;
  int iStack_2330;
  undefined1 *puStack_232c;
  undefined1 auStack_2328 [8];
  undefined1 auStack_2320 [4];
  int iStack_231c;
  undefined4 uStack_2310;
  int *piStack_230c;
  undefined4 uStack_2308;
  undefined4 uStack_2304;
  undefined4 uStack_2300;
  int iStack_22f8;
  undefined1 *puStack_22f4;
  undefined1 auStack_22f0 [8];
  undefined1 auStack_22e8 [4];
  int iStack_22e4;
  undefined4 uStack_22d8;
  int *piStack_22d4;
  undefined4 uStack_22d0;
  undefined4 uStack_22cc;
  undefined4 uStack_22c8;
  int iStack_22c0;
  undefined1 *puStack_22bc;
  undefined1 auStack_22b8 [8];
  undefined1 auStack_22b0 [4];
  int iStack_22ac;
  undefined4 uStack_22a0;
  int *piStack_229c;
  undefined4 uStack_2298;
  undefined4 uStack_2294;
  undefined4 uStack_2290;
  int iStack_2288;
  undefined1 *puStack_2284;
  undefined1 auStack_2280 [8];
  undefined1 auStack_2278 [4];
  int iStack_2274;
  undefined4 uStack_2268;
  int *piStack_2264;
  undefined4 uStack_2260;
  undefined4 uStack_225c;
  undefined4 uStack_2258;
  int iStack_2250;
  undefined1 *puStack_224c;
  undefined1 auStack_2248 [8];
  undefined1 auStack_2240 [4];
  int iStack_223c;
  undefined4 uStack_2230;
  int *piStack_222c;
  undefined4 uStack_2228;
  undefined4 uStack_2224;
  undefined4 uStack_2220;
  int iStack_2218;
  undefined1 *puStack_2214;
  undefined1 auStack_2210 [8];
  undefined1 auStack_2208 [4];
  int iStack_2204;
  undefined4 uStack_21f8;
  int *piStack_21f4;
  undefined4 uStack_21f0;
  undefined4 uStack_21ec;
  undefined4 uStack_21e8;
  int iStack_21e0;
  undefined1 *puStack_21dc;
  undefined1 auStack_21d8 [8];
  undefined1 auStack_21d0 [4];
  int iStack_21cc;
  undefined4 uStack_21c0;
  int *piStack_21bc;
  undefined4 uStack_21b8;
  undefined4 uStack_21b4;
  undefined4 uStack_21b0;
  int iStack_21a8;
  undefined1 *puStack_21a4;
  undefined1 auStack_21a0 [8];
  undefined1 auStack_2198 [4];
  int iStack_2194;
  undefined4 uStack_2188;
  int *piStack_2184;
  undefined4 uStack_2180;
  undefined4 uStack_217c;
  undefined4 uStack_2178;
  int iStack_2170;
  undefined1 *puStack_216c;
  undefined1 auStack_2168 [8];
  undefined1 auStack_2160 [4];
  int iStack_215c;
  undefined4 uStack_2150;
  int *piStack_214c;
  undefined4 uStack_2148;
  undefined4 uStack_2144;
  undefined4 uStack_2140;
  int iStack_2138;
  undefined1 *puStack_2134;
  undefined1 auStack_2130 [8];
  undefined1 auStack_2128 [4];
  int iStack_2124;
  undefined4 uStack_2118;
  int *piStack_2114;
  undefined4 uStack_2110;
  undefined4 uStack_210c;
  undefined4 uStack_2108;
  int iStack_2100;
  undefined1 *puStack_20fc;
  undefined1 auStack_20f8 [8];
  undefined1 auStack_20f0 [4];
  int iStack_20ec;
  undefined4 uStack_20e0;
  int *piStack_20dc;
  undefined4 uStack_20d8;
  undefined4 uStack_20d4;
  undefined4 uStack_20d0;
  int iStack_20c8;
  undefined1 *puStack_20c4;
  undefined1 auStack_20c0 [8];
  byte abStack_20b8 [4];
  int iStack_20b4;
  undefined4 uStack_20a8;
  int *piStack_20a4;
  undefined4 uStack_20a0;
  undefined4 uStack_209c;
  undefined4 uStack_2098;
  int iStack_2090;
  undefined1 *puStack_208c;
  undefined1 auStack_2088 [8];
  undefined1 auStack_2080 [4];
  int iStack_207c;
  undefined4 uStack_2070;
  int *piStack_206c;
  undefined4 uStack_2068;
  undefined4 uStack_2064;
  undefined4 uStack_2060;
  int iStack_2058;
  undefined1 *puStack_2054;
  undefined1 auStack_2050 [8];
  undefined1 auStack_2048 [4];
  int iStack_2044;
  undefined4 uStack_2038;
  int *piStack_2034;
  undefined4 uStack_2030;
  undefined4 uStack_202c;
  undefined4 uStack_2028;
  int iStack_2020;
  undefined1 *puStack_201c;
  undefined1 auStack_2018 [8];
  undefined1 auStack_2010 [4];
  int iStack_200c;
  undefined4 uStack_2000;
  int *piStack_1ffc;
  undefined4 uStack_1ff8;
  undefined4 uStack_1ff4;
  undefined4 uStack_1ff0;
  int iStack_1fe8;
  undefined1 *puStack_1fe4;
  undefined1 auStack_1fe0 [8];
  undefined1 auStack_1fd8 [4];
  int iStack_1fd4;
  undefined4 uStack_1fc8;
  int *piStack_1fc4;
  undefined4 uStack_1fc0;
  undefined4 uStack_1fbc;
  undefined4 uStack_1fb8;
  int iStack_1fb0;
  undefined1 *puStack_1fac;
  undefined1 auStack_1fa8 [8];
  undefined1 auStack_1fa0 [4];
  int iStack_1f9c;
  undefined4 uStack_1f90;
  int *piStack_1f8c;
  undefined4 uStack_1f88;
  undefined4 uStack_1f84;
  undefined4 uStack_1f80;
  int iStack_1f78;
  undefined1 *puStack_1f74;
  undefined1 auStack_1f70 [8];
  undefined1 auStack_1f68 [4];
  int iStack_1f64;
  undefined4 uStack_1f58;
  int *piStack_1f54;
  undefined4 uStack_1f50;
  undefined4 uStack_1f4c;
  undefined4 uStack_1f48;
  int iStack_1f40;
  undefined1 *puStack_1f3c;
  undefined1 auStack_1f38 [8];
  undefined1 auStack_1f30 [108];
  undefined1 auStack_1ec4 [108];
  undefined1 auStack_1e58 [108];
  undefined1 auStack_1dec [108];
  undefined1 auStack_1d80 [108];
  undefined1 auStack_1d14 [108];
  undefined1 auStack_1ca8 [108];
  undefined1 auStack_1c3c [108];
  undefined1 auStack_1bd0 [108];
  undefined1 auStack_1b64 [108];
  undefined1 auStack_1af8 [108];
  undefined1 auStack_1a8c [108];
  undefined1 auStack_1a20 [108];
  undefined1 auStack_19b4 [108];
  undefined1 auStack_1948 [108];
  undefined1 auStack_18dc [108];
  undefined1 auStack_1870 [108];
  undefined1 auStack_1804 [108];
  undefined1 auStack_1798 [108];
  undefined1 auStack_172c [108];
  undefined1 auStack_16c0 [108];
  undefined1 auStack_1654 [108];
  undefined1 auStack_15e8 [108];
  undefined1 auStack_157c [108];
  undefined1 auStack_1510 [108];
  undefined1 auStack_14a4 [108];
  undefined1 auStack_1438 [108];
  undefined1 auStack_13cc [108];
  undefined1 auStack_1360 [108];
  undefined1 auStack_12f4 [108];
  undefined1 auStack_1288 [108];
  undefined1 auStack_121c [108];
  undefined1 auStack_11b0 [108];
  undefined1 auStack_1144 [108];
  undefined1 auStack_10d8 [108];
  undefined1 auStack_106c [108];
  undefined1 auStack_1000 [108];
  undefined1 auStack_f94 [108];
  undefined1 auStack_f28 [108];
  undefined1 auStack_ebc [108];
  undefined1 auStack_e50 [108];
  undefined1 auStack_de4 [108];
  undefined1 auStack_d78 [108];
  undefined4 *puStack_d0c;
  undefined4 uStack_d08;
  undefined4 uStack_d04;
  undefined4 uStack_d00;
  undefined1 uStack_cfc;
  undefined1 uStack_cfb;
  int *****apppppiStack_ca0 [4];
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c84;
  float fStack_c80;
  float fStack_c7c;
  undefined1 uStack_c78;
  int *****local_c34;
  int *local_c30;
  int *****local_c2c [2];
  int *****local_c24;
  int *piStack_c20;
  int *****pppppiStack_c1c;
  int *****pppppiStack_c18;
  int *****pppppiStack_c14;
  int *****pppppiStack_c10;
  int *****pppppiStack_c0c;
  undefined4 *****pppppuStack_c08;
  undefined4 *****apppppuStack_c04 [236];
  uint uStack_854;
  uint auStack_850 [256];
  uint auStack_450 [256];
  uint auStack_50 [9];
  
  (**(code **)*param_1)(&ppppiStack_24e0,param_1,0xffffffff);
  local_2480 = (int *****)&local_24a0;
  uVar36 = (uint)ppppiStack_24e0 & 7;
  local_2478[1] = 0;
  puVar30 = param_1;
  if (uVar36 != 0) {
    puVar30 = (undefined4 *)0x0;
  }
  local_2478[0] = 0;
  if (uVar36 == 0) {
    puVar30 = (undefined4 *)0x1;
  }
  local_249c = 0;
  local_24a0 = (int *****)0x0;
  uVar40 = ((uint)ppppiStack_24e0 & 0xfff) >> 3;
  local_24a4 = 0;
  uVar13 = (uint)ppppiStack_24e0 & 5;
  local_2488 = 0;
  pppppiVar41 = (int *****)(uVar40 + 1);
  local_248c = 0;
  local_2490 = 0;
  local_2498 = (undefined2 *)0x0;
  local_2494 = (int *)0x0;
  local_2484 = 0;
  pppppiVar21 = (int *****)local_24b8[1];
  bVar54 = uVar36 != 5;
  ppppiStack_24a8 = (int ****)0x42ff0000;
  pppppiVar22 = (int *****)*local_24b8;
  local_247c = local_2478;
  if (uVar13 != 0 && bVar54) {
    local_3260 = local_3258;
    iStack_3598 = 0x34;
    local_3260 = (int *)std::__cxx11::string::_M_create((uint *)&local_3260,(uint)&iStack_3598);
    local_3258[0] = iStack_3598;
    piVar51 = local_3260;
    piVar47 = (int *)"depth == CV_8U || depth == CV_16U || depth == CV_32F";
    do {
      piVar49 = piVar51 + 4;
      iVar7 = piVar47[1];
      iVar14 = piVar47[2];
      iVar23 = piVar47[3];
      *piVar51 = *piVar47;
      piVar51[1] = iVar7;
      piVar51[2] = iVar14;
      piVar51[3] = iVar23;
      bVar53 = piVar47 != (int *)0x40ef20;
      piVar51 = piVar49;
      piVar47 = piVar47 + 4;
    } while (bVar53);
    *piVar49 = 0x4632335f;
    local_325c = iStack_3598;
    *(char *)((int)local_3260 + iStack_3598) = '\0';
    local_c2c[0] = (int *****)0x43747663;
    local_c2c[1] = (int *****)0x726f6c6f;
    piStack_3248 = local_3240;
    local_c24 = (int *****)((uint)local_c24 & 0xffffff00);
    local_c30 = (int *)&DAT_00000008;
    iStack_3594 = 99;
    local_c34 = (int *****)local_c2c;
    piStack_3248 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_3248,(uint)&iStack_3594);
    local_3240[0] = iStack_3594;
    memcpy(piStack_3248,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
           ,99);
    local_3244 = iStack_3594;
    *(undefined1 *)((int)piStack_3248 + iStack_3594) = 0;
    FUN_002bfcc8(auStack_1f30,0xffffff29,&local_3260,&local_c34,&piStack_3248,0xe3c);
    FUN_002c01e0(auStack_1f30);
    FUN_002bfaa0(auStack_1f30);
    if (piStack_3248 != local_3240) {
      operator_delete(piStack_3248);
    }
    if ((int ******)local_c34 != local_c2c) {
      operator_delete(local_c34);
    }
    if (local_3260 != local_3258) {
      operator_delete(local_3260);
    }
  }
  local_3610 = pppppiVar41;
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    if (1 < uVar40 - 2) {
      func_0x00310ff4(apuStack_3230,"scn == 3 || scn == 4");
      func_0x00310ff4(apuStack_3218,"cvtColor");
      func_0x00310ff4(apuStack_3200,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1ec4,0xffffff29,apuStack_3230,apuStack_3218,apuStack_3200,0xe42);
      FUN_002c01e0(auStack_1ec4);
      FUN_002bfaa0(auStack_1ec4);
      if (apuStack_3200[0] != auStack_31f8) {
        operator_delete(apuStack_3200[0]);
      }
      if (apuStack_3218[0] != auStack_3210) {
        operator_delete(apuStack_3218[0]);
      }
      if (apuStack_3230[0] != auStack_3228) {
        operator_delete(apuStack_3230[0]);
      }
    }
    if ((param_3 & 0xfffffffd) == 0 || param_3 == 5) {
      iVar7 = 0x18;
      pppppiVar37 = (int *****)0x4;
    }
    else {
      pppppiVar37 = (int *****)0x3;
      iVar7 = 0x10;
    }
    if ((int)param_3 < 2) {
      pppppiVar42 = (int *****)0x0;
    }
    else {
      pppppiVar42 = (int *****)0x2;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2470,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2470);
    uVar8 = extraout_s1;
    if (piStack_245c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_245c);
        iVar7 = *piStack_245c;
        bVar54 = (bool)hasExclusiveAccess(piStack_245c);
      } while (!bVar54);
      *piStack_245c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2470);
        uVar8 = extraout_s1_00;
      }
    }
    iVar7 = 0;
    uStack_2450 = 0;
    uStack_2454 = 0;
    uStack_2458 = 0;
    uStack_2460 = 0;
    if (0 < iStack_246c) {
      puVar30 = (undefined4 *)(iStack_2448 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_246c);
    }
    piStack_245c = (int *)0x0;
    if (puStack_2444 != auStack_2440) {
      FUN_0027f94c();
      uVar8 = extraout_s1_01;
    }
    apppppiStack_ca0[1] = pppppiVar37;
    apppppiStack_ca0[2] = pppppiVar42;
    if (uVar36 == 0) {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      fStack_3540 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030ed98_1_00465aa8;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != local_3618);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_3544 = uVar36;
      apppppiStack_ca0[0] = pppppiVar41;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3544,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030ed98_1_00465aa8;
      FUN_002adfac(&local_c34);
    }
    else if (uVar13 == 0) {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      fStack_3538 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030ede0_1_00465abc;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_353c = uVar13;
      apppppiStack_ca0[0] = pppppiVar41;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_353c,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030ede0_1_00465abc;
      FUN_002adfac(&local_c34);
    }
    else {
      uStack_3534 = 0;
      local_c2c[1] = (int *****)apppppiStack_ca0;
      fStack_3530 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030ee28_1_00465ad0;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
          iStack_24d4 = 1;
        }
        else {
          iVar7 = 0;
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[0] = pppppiVar41;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3534,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030ee28_1_00465ad0;
      FUN_002adfac(&local_c34);
    }
    break;
  case 6:
  case 7:
  case 10:
  case 0xb:
    if (1 < uVar40 - 2) {
      func_0x00310ff4(apuStack_3170,"scn == 3 || scn == 4");
      func_0x00310ff4(apuStack_3158,"cvtColor");
      func_0x00310ff4(apuStack_3140,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1d80,0xffffff29,apuStack_3170,apuStack_3158,apuStack_3140,0xe9b);
      FUN_002c01e0(auStack_1d80);
      FUN_002bfaa0(auStack_1d80);
      if (apuStack_3140[0] != auStack_3138) {
        operator_delete(apuStack_3140[0]);
      }
      if (apuStack_3158[0] != auStack_3150) {
        operator_delete(apuStack_3158[0]);
      }
      if (apuStack_3170[0] != auStack_3168) {
        operator_delete(apuStack_3170[0]);
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_23c8,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_23c8);
    uVar8 = extraout_s1_43;
    if (piStack_23b4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_23b4);
        iVar7 = *piStack_23b4;
        bVar54 = (bool)hasExclusiveAccess(piStack_23b4);
      } while (!bVar54);
      *piStack_23b4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_23c8);
        uVar8 = extraout_s1_44;
      }
    }
    iVar7 = 0;
    uStack_23a8 = 0;
    uStack_23ac = 0;
    uStack_23b0 = 0;
    uStack_23b8 = 0;
    if (0 < iStack_23c4) {
      puVar30 = (undefined4 *)(iStack_23a0 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_23c4);
    }
    piStack_23b4 = (int *)0x0;
    if (puStack_239c != auStack_2398) {
      FUN_0027f94c();
      uVar8 = extraout_s1_45;
    }
    bVar54 = (param_3 - 6 & 0xfffffffb) == 0;
    if (bVar54) {
      iVar7 = 8;
      iVar14 = 0;
    }
    else {
      iVar14 = 8;
      iVar7 = 0;
    }
    if (uVar36 == 0) {
      apppppiStack_ca0[0] = (int *****)0x1323;
      apppppiStack_ca0[1] = (int *****)0x2591;
      apppppiStack_ca0[2] = (int *****)0x74c;
      iVar23 = *(int *)((int)apppppiStack_ca0 + iVar7);
      iVar14 = *(int *)((int)apppppiStack_ca0 + iVar14);
      ppppiVar32 = (int ****)0x2000;
      ppppiVar12 = (int ****)0x0;
      iVar7 = 0;
      ppppiVar17 = (int ****)0x0;
      pppppiVar21 = (int *****)&local_c34;
      do {
        ppppiVar25 = ppppiVar17;
        iVar7 = iVar7 + 8;
        pppppiVar21[2] = (int ****)(iVar23 + (int)ppppiVar12);
        pppppiVar21[0x108] = (int ****)((int)ppppiVar25 + 0x106f7);
        pppppiVar21[3] = (int ****)(iVar23 * 2 + (int)ppppiVar12);
        pppppiVar21[0x202] = (int ****)(iVar14 + (int)ppppiVar32);
        pppppiVar21[0x102] = (int ****)((int)ppppiVar25 + 0x2591);
        pppppiVar21[4] = (int ****)(iVar23 * 3 + (int)ppppiVar12);
        pppppiVar21[0x203] = (int ****)(iVar14 * 2 + (int)ppppiVar32);
        pppppiVar21[0x103] = (int ****)((int)ppppiVar25 + 0x4b22);
        pppppiVar21[5] = ppppiVar12 + iVar23;
        pppppiVar21[0x204] = (int ****)(iVar14 * 3 + (int)ppppiVar32);
        pppppiVar21[0x104] = (int ****)((int)ppppiVar25 + 0x70b3);
        pppppiVar21[6] = (int ****)(iVar23 * 5 + (int)ppppiVar12);
        pppppiVar21[0x105] = ppppiVar25 + 0x2591;
        pppppiVar21[0x205] = ppppiVar32 + iVar14;
        pppppiVar21[0x106] = (int ****)((int)ppppiVar25 + 0xbbd5);
        pppppiVar21[7] = (int ****)(iVar23 * 6 + (int)ppppiVar12);
        pppppiVar21[0x101] = ppppiVar25;
        pppppiVar21[1] = ppppiVar12;
        ppppiVar17 = ppppiVar25 + 0x4b22;
        pppppiVar21[0x201] = ppppiVar32;
        pppppiVar21[0x206] = (int ****)(iVar14 * 5 + (int)ppppiVar32);
        pppppiVar21[0x107] = (int ****)((int)ppppiVar25 + 0xe166);
        HintPreloadData(pppppiVar21 + 0x212);
        pppppiVar21[0x207] = (int ****)((int)ppppiVar32 + iVar14 * 6);
        ppppiVar10 = (int ****)(iVar23 * 7 + (int)ppppiVar12);
        ppppiVar12 = ppppiVar12 + iVar23 * 2;
        pppppiVar21[8] = ppppiVar10;
        ppppiVar10 = (int ****)(iVar14 * 7 + (int)ppppiVar32);
        ppppiVar32 = ppppiVar32 + iVar14 * 2;
        pppppiVar21[0x208] = ppppiVar10;
        pppppiVar21 = pppppiVar21 + 8;
      } while (iVar7 != 0xf8);
      puVar38 = &uStack_854;
      do {
        puVar38[1] = (uint)ppppiVar12;
        ppppiVar12 = (int ****)((int)ppppiVar12 + iVar23);
        puVar38[0x101] = (uint)ppppiVar17;
        ppppiVar17 = (int ****)((int)ppppiVar17 + 0x2591);
        puVar38[0x201] = (uint)ppppiVar32;
        ppppiVar32 = (int ****)((int)ppppiVar32 + iVar14);
        puVar38 = puVar38 + 1;
      } while (ppppiVar17 != (int ****)(thunk_FUN_001ea5b4 + (int)ppppiVar25));
      auStack_351c[0] = 0;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030ef00_1_00465b0c;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != local_3618);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      apppppiStack_ca0[3] = (int *****)&local_c34;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,auStack_351c,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030ef00_1_00465b0c;
      FUN_002adfac(apppppiStack_ca0);
    }
    else if (uVar13 == 0) {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[1] = (int *****)0x1323;
      apppppiStack_ca0[2] = (int *****)0x2591;
      apppppiStack_ca0[3] = (int *****)0x74c;
      if (bVar54) {
        apppppiStack_ca0[1] = (int *****)0x74c;
        apppppiStack_ca0[3] = (int *****)0x1323;
      }
      uStack_3514 = 0;
      fStack_3510 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030ef48_1_00465b20;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[0] = pppppiVar41;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3514,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030ef48_1_00465b20;
      FUN_002adfac(&local_c34);
    }
    else {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[1] = (int *****)0x3e991687;
      apppppiStack_ca0[2] = (int *****)0x3f1645a2;
      apppppiStack_ca0[3] = (int *****)0x3de978d5;
      if (bVar54) {
        apppppiStack_ca0[1] = (int *****)0x3de978d5;
        apppppiStack_ca0[3] = (int *****)0x3e991687;
      }
      iVar7 = 0;
      uStack_350c = 0;
      fStack_3508 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030ef90_1_00465b34;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[0] = pppppiVar41;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_350c,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030ef90_1_00465b34;
      FUN_002adfac(&local_c34);
    }
    break;
  case 8:
  case 9:
    if ((int)param_4 < 1) {
      if (param_3 == 9) {
        local_3610 = (int *****)0x4;
        iVar7 = 0x18;
      }
      else {
        local_3610 = (int *****)0x3;
        iVar7 = 0x10;
      }
      if (pppppiVar41 != (int *****)0x1) goto code_r0x00317a3c;
    }
    else {
      local_3610 = param_4;
      if (pppppiVar41 == (int *****)0x1) {
        if ((undefined1 *)0x1 < (undefined1 *)((int)param_4 + -3)) goto code_r0x00317a3c;
      }
      else {
code_r0x00317a3c:
        func_0x00310ff4(apuStack_30e0,"scn == 1 && (dcn == 3 || dcn == 4)");
        func_0x00310ff4(apuStack_30c8,"cvtColor");
        func_0x00310ff4(apuStack_30b0,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1ca8,0xffffff29,apuStack_30e0,apuStack_30c8,apuStack_30b0,0xecf);
        FUN_002c01e0(auStack_1ca8);
        FUN_002bfaa0(auStack_1ca8);
        if (apuStack_30b0[0] != auStack_30a8) {
          operator_delete(apuStack_30b0[0]);
        }
        if (apuStack_30c8[0] != auStack_30c0) {
          operator_delete(apuStack_30c8[0]);
        }
        if (apuStack_30e0[0] != auStack_30d8) {
          operator_delete(apuStack_30e0[0]);
        }
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2358,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2358);
    uVar8 = extraout_s1_24;
    if (piStack_2344 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2344);
        iVar7 = *piStack_2344;
        bVar54 = (bool)hasExclusiveAccess(piStack_2344);
      } while (!bVar54);
      *piStack_2344 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2358);
        uVar8 = extraout_s1_25;
      }
    }
    iVar7 = 0;
    uStack_2338 = 0;
    uStack_233c = 0;
    uStack_2340 = 0;
    uStack_2348 = 0;
    if (0 < iStack_2354) {
      puVar30 = (undefined4 *)(iStack_2330 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2354);
    }
    piStack_2344 = (int *)0x0;
    if (puStack_232c != auStack_2328) {
      FUN_0027f94c();
      uVar8 = extraout_s1_26;
    }
    if (uVar36 == 0) {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[0] = local_3610;
      fStack_34f8 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030f020_1_00465b5c;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != local_3618);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_34fc = uVar36;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34fc,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030f020_1_00465b5c;
      FUN_002adfac(&local_c34);
    }
    else if (uVar13 == 0) {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[0] = local_3610;
      fStack_34f0 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030f068_1_00465b70;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_34f4 = uVar13;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34f4,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030f068_1_00465b70;
      FUN_002adfac(&local_c34);
    }
    else {
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[0] = local_3610;
      iVar7 = 0;
      uStack_34ec = 0;
      fStack_34e8 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030f0b0_1_00465b84;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34ec,&local_c34);
      local_c34 = (int *****)&PTR_LAB_0030f0b0_1_00465b84;
      FUN_002adfac(&local_c34);
    }
    break;
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1b:
    if (uVar40 - 2 < 2) {
      uVar36 = (uint)puVar30 & 1;
    }
    else {
      uVar36 = 0;
    }
    if (uVar36 == 0) {
      func_0x00310ff4(apuStack_31e8,"(scn == 3 || scn == 4) && depth == CV_8U");
      func_0x00310ff4(apuStack_31d0,"cvtColor");
      func_0x00310ff4(apuStack_31b8,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1e58,0xffffff29,apuStack_31e8,apuStack_31d0,apuStack_31b8,0xe79);
      FUN_002c01e0(auStack_1e58);
      FUN_002bfaa0(auStack_1e58);
      if (apuStack_31b8[0] != auStack_31b0) {
        operator_delete(apuStack_31b8[0]);
      }
      if (apuStack_31d0[0] != auStack_31c8) {
        operator_delete(apuStack_31d0[0]);
      }
      if (apuStack_31e8[0] != auStack_31e0) {
        operator_delete(apuStack_31e8[0]);
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2438,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2438);
    uVar8 = extraout_s1_34;
    if (piStack_2424 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2424);
        iVar7 = *piStack_2424;
        bVar54 = (bool)hasExclusiveAccess(piStack_2424);
      } while (!bVar54);
      *piStack_2424 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2438);
        uVar8 = extraout_s1_35;
      }
    }
    iVar7 = 0;
    uStack_2418 = 0;
    uStack_241c = 0;
    uStack_2420 = 0;
    uStack_2428 = 0;
    if (0 < iStack_2434) {
      puVar30 = (undefined4 *)(iStack_2410 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2434);
    }
    piStack_2424 = (int *)0x0;
    if (puStack_240c != auStack_2408) {
      FUN_0027f94c();
      uVar8 = extraout_s1_36;
    }
    uVar36 = param_3 - 0xc & 0xfffffffb;
    if (uVar36 == 0 || (param_3 - 0x16 & 0xfffffffb) == 0) {
      apppppiStack_ca0[1] = (int *****)0x0;
    }
    else {
      apppppiStack_ca0[1] = (int *****)0x2;
    }
    local_c2c[1] = (int *****)apppppiStack_ca0;
    if (uVar36 < 2) {
      apppppiStack_ca0[2] = (int *****)0x6;
    }
    else {
      apppppiStack_ca0[2] = (int *****)&DAT_00000005;
    }
    iVar7 = 0;
    uStack_352c = 0;
    fStack_3528 = fStack_24d8;
    local_c34 = (int *****)&PTR_LAB_0030ee70_1_00465ae4;
    if (local_24dc < 3) {
      iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
    }
    else {
      if (local_24dc < 9) {
        iStack_24d4 = 1;
      }
      else {
        iStack_24d4 = 1;
        piVar51 = local_24b8 + 0x1d;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(piVar51);
          iStack_24d4 = piVar51[-0x16] *
                        piVar51[-0x17] *
                        piVar51[-0x18] *
                        piVar51[-0x19] *
                        piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                        iStack_24d4;
          piVar51 = piVar51 + 8;
        } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
      }
      piVar51 = local_24b8 + iVar7;
      do {
        iVar7 = iVar7 + 1;
        iStack_24d4 = *piVar51 * iStack_24d4;
        piVar51 = piVar51 + 1;
      } while (iVar7 < local_24dc);
    }
    uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
    apppppiStack_ca0[0] = pppppiVar41;
    local_c30 = (int *)&ppppiStack_24e0;
    local_c2c[0] = &ppppiStack_24a8;
    FUN_002adfb0((int)uVar55,&uStack_352c,&local_c34);
    local_c34 = (int *****)&PTR_LAB_0030ee70_1_00465ae4;
    FUN_002adfac(&local_c34);
    break;
  case 0xe:
  case 0xf:
  case 0x12:
  case 0x13:
  case 0x18:
  case 0x19:
  case 0x1c:
  case 0x1d:
    if ((int)param_4 < 1) {
      uVar13 = param_3 - 0x12;
      if (1 < param_3 - 0x12) {
        uVar13 = param_3 - 0x1c;
      }
      if (uVar13 < 2) {
        local_3610 = (int *****)0x4;
      }
      else {
        local_3610 = (int *****)0x3;
      }
code_r0x0031a192:
      if (pppppiVar41 == (int *****)0x2) {
        uVar13 = (uint)puVar30 & 1;
      }
      else {
        uVar13 = 0;
      }
      if (uVar13 == 0) goto code_r0x00316e3c;
    }
    else {
      local_3610 = param_4;
      if ((undefined1 *)((int)param_4 + -3) < (undefined1 *)0x2) goto code_r0x0031a192;
code_r0x00316e3c:
      piStack_31a0 = aiStack_3198;
      iStack_3590 = 0x34;
      piStack_31a0 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_31a0,(uint)&iStack_3590);
      aiStack_3198[0] = iStack_3590;
      piVar51 = piStack_31a0;
      piVar47 = (int *)"(dcn == 3 || dcn == 4) && scn == 2 && depth == CV_8U";
      do {
        piVar49 = piVar51 + 4;
        iVar7 = piVar47[1];
        iVar14 = piVar47[2];
        iVar23 = piVar47[3];
        bVar54 = piVar47 != (int *)0x40ef9c;
        *piVar51 = *piVar47;
        piVar51[1] = iVar7;
        piVar51[2] = iVar14;
        piVar51[3] = iVar23;
        piVar51 = piVar49;
        piVar47 = piVar47 + 4;
      } while (bVar54);
      *piVar49 = 0x55385f56;
      iStack_319c = iStack_3590;
      *(char *)((int)piStack_31a0 + iStack_3590) = '\0';
      piStack_3188 = aiStack_3180;
      local_c24 = (int *****)((uint)local_c24 & 0xffffff00);
      local_c30 = (int *)0x8;
      iStack_358c = 99;
      local_c34 = (int *****)local_c2c;
      piStack_3188 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_3188,(uint)&iStack_358c);
      aiStack_3180[0] = iStack_358c;
      memcpy(piStack_3188,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
             ,99);
      iStack_3184 = iStack_358c;
      *(undefined1 *)((int)piStack_3188 + iStack_358c) = 0;
      FUN_002bfcc8(auStack_1dec,0xffffff29,&piStack_31a0,&local_c34,&piStack_3188,0xe8e);
      FUN_002c01e0(auStack_1dec);
      FUN_002bfaa0(auStack_1dec);
      if (piStack_3188 != aiStack_3180) {
        operator_delete(piStack_3188);
      }
      if ((int ******)local_c34 != local_c2c) {
        operator_delete(local_c34);
      }
      if (piStack_31a0 != aiStack_3198) {
        operator_delete(piStack_31a0);
      }
    }
    local_361c = (int *****)&local_c34;
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,local_361c,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2400,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2400);
    uVar8 = extraout_s1_14;
    if (piStack_23ec != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_23ec);
        iVar7 = *piStack_23ec;
        bVar54 = (bool)hasExclusiveAccess(piStack_23ec);
      } while (!bVar54);
      *piStack_23ec = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2400);
        uVar8 = extraout_s1_15;
      }
    }
    iVar7 = 0;
    uStack_23e0 = 0;
    uStack_23e4 = 0;
    uStack_23e8 = 0;
    uStack_23f0 = 0;
    if (0 < iStack_23fc) {
      puVar30 = (undefined4 *)(iStack_23d8 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_23fc);
    }
    piStack_23ec = (int *)0x0;
    if (puStack_23d4 != auStack_23d0) {
      FUN_0027f94c();
      uVar8 = extraout_s1_16;
    }
    uVar36 = param_3 - 0xe & 0xfffffffb;
    local_c2c[1] = (int *****)apppppiStack_ca0;
    if ((param_3 & 0xfffffffb) == 0x18 || uVar36 == 0) {
      apppppiStack_ca0[1] = (int *****)0x0;
    }
    else {
      apppppiStack_ca0[1] = (int *****)0x2;
    }
    if (uVar36 < 2) {
      apppppiStack_ca0[2] = (int *****)0x6;
    }
    else {
      apppppiStack_ca0[2] = (int *****)&DAT_00000005;
    }
    apppppiStack_ca0[0] = local_3610;
    iVar7 = 0;
    uStack_3524 = 0;
    fStack_3520 = fStack_24d8;
    local_c34 = (int *****)&PTR_LAB_0030eeb8_1_00465af8;
    if (local_24dc < 3) {
      iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
    }
    else {
      if (local_24dc < 9) {
        iStack_24d4 = 1;
      }
      else {
        iStack_24d4 = 1;
        piVar51 = local_24b8 + 0x1d;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(piVar51);
          iStack_24d4 = piVar51[-0x16] *
                        piVar51[-0x17] *
                        piVar51[-0x18] *
                        piVar51[-0x19] *
                        piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                        iStack_24d4;
          piVar51 = piVar51 + 8;
        } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
      }
      piVar51 = local_24b8 + iVar7;
      do {
        iVar7 = iVar7 + 1;
        iStack_24d4 = *piVar51 * iStack_24d4;
        piVar51 = piVar51 + 1;
      } while (iVar7 < local_24dc);
    }
    uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
    local_c30 = (int *)&ppppiStack_24e0;
    local_c2c[0] = &ppppiStack_24a8;
    FUN_002adfb0((int)uVar55,&uStack_3524,local_361c);
    local_c34 = (int *****)&PTR_LAB_0030eeb8_1_00465af8;
    FUN_002adfac(local_361c);
    break;
  case 0x14:
  case 0x1e:
    if (pppppiVar41 == (int *****)0x1) {
      uVar36 = (uint)puVar30 & 1;
    }
    else {
      uVar36 = 0;
    }
    if (uVar36 == 0) {
      func_0x00310ff4(apuStack_3098,"scn == 1 && depth == CV_8U");
      func_0x00310ff4(apuStack_3080,"cvtColor");
      func_0x00310ff4(apuStack_3068,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1c3c,0xffffff29,apuStack_3098,apuStack_3080,apuStack_3068,0xeef);
      FUN_002c01e0(auStack_1c3c);
      FUN_002bfaa0(auStack_1c3c);
      if (apuStack_3068[0] != auStack_3060) {
        operator_delete(apuStack_3068[0]);
      }
      if (apuStack_3080[0] != auStack_3078) {
        operator_delete(apuStack_3080[0]);
      }
      if (apuStack_3098[0] != auStack_3090) {
        operator_delete(apuStack_3098[0]);
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2320,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2320);
    uVar8 = extraout_s1_46;
    if (piStack_230c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_230c);
        iVar7 = *piStack_230c;
        bVar54 = (bool)hasExclusiveAccess(piStack_230c);
      } while (!bVar54);
      *piStack_230c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2320);
        uVar8 = extraout_s1_47;
      }
    }
    iVar7 = 0;
    uStack_2300 = 0;
    uStack_2304 = 0;
    uStack_2308 = 0;
    uStack_2310 = 0;
    if (0 < iStack_231c) {
      puVar30 = (undefined4 *)(iStack_22f8 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_231c);
    }
    piStack_230c = (int *)0x0;
    if (puStack_22f4 != auStack_22f0) {
      FUN_0027f94c();
      uVar8 = extraout_s1_48;
    }
    if (param_3 == 0x14) {
      apppppiStack_ca0[0] = (int *****)0x6;
    }
    else {
      apppppiStack_ca0[0] = (int *****)&DAT_00000005;
    }
    local_c2c[1] = (int *****)apppppiStack_ca0;
    iVar7 = 0;
    fStack_34e0 = fStack_24d8;
    uStack_34e4 = 0;
    local_c34 = (int *****)&PTR_LAB_0030f0f8_1_00465b98;
    if (local_24dc < 3) {
      iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
    }
    else {
      if (local_24dc < 9) {
        iStack_24d4 = 1;
      }
      else {
        iStack_24d4 = 1;
        piVar51 = local_24b8 + 0x1d;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(piVar51);
          iStack_24d4 = piVar51[-0x16] *
                        piVar51[-0x17] *
                        piVar51[-0x18] *
                        piVar51[-0x19] *
                        piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                        iStack_24d4;
          piVar51 = piVar51 + 8;
        } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
      }
      piVar51 = local_24b8 + iVar7;
      do {
        iVar7 = iVar7 + 1;
        iStack_24d4 = *piVar51 * iStack_24d4;
        piVar51 = piVar51 + 1;
      } while (iVar7 < local_24dc);
    }
    uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
    local_c30 = (int *)&ppppiStack_24e0;
    local_c2c[0] = &ppppiStack_24a8;
    FUN_002adfb0((int)uVar55,&uStack_34e4,&local_c34);
    local_c34 = (int *****)&PTR_LAB_0030f0f8_1_00465b98;
    FUN_002adfac(&local_c34);
    break;
  case 0x15:
  case 0x1f:
    if (pppppiVar41 == (int *****)0x2) {
      uVar36 = (uint)puVar30 & 1;
    }
    else {
      uVar36 = 0;
    }
    if (uVar36 == 0) {
      func_0x00310ff4(apuStack_3128,"scn == 2 && depth == CV_8U");
      func_0x00310ff4(apuStack_3110,"cvtColor");
      func_0x00310ff4(apuStack_30f8,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1d14,0xffffff29,apuStack_3128,apuStack_3110,apuStack_30f8,0xec6);
      FUN_002c01e0(auStack_1d14);
      FUN_002bfaa0(auStack_1d14);
      if (apuStack_30f8[0] != auStack_30f0) {
        operator_delete(apuStack_30f8[0]);
      }
      if (apuStack_3110[0] != auStack_3108) {
        operator_delete(apuStack_3110[0]);
      }
      if (apuStack_3128[0] != auStack_3120) {
        operator_delete(apuStack_3128[0]);
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,0,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2390,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2390);
    uVar8 = extraout_s1_49;
    if (piStack_237c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_237c);
        iVar7 = *piStack_237c;
        bVar54 = (bool)hasExclusiveAccess(piStack_237c);
      } while (!bVar54);
      *piStack_237c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2390);
        uVar8 = extraout_s1_50;
      }
    }
    iVar7 = 0;
    uStack_2370 = 0;
    uStack_2374 = 0;
    uStack_2378 = 0;
    uStack_2380 = 0;
    if (0 < iStack_238c) {
      puVar30 = (undefined4 *)(iStack_2368 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_238c);
    }
    piStack_237c = (int *)0x0;
    if (puStack_2364 != auStack_2360) {
      FUN_0027f94c();
      uVar8 = extraout_s1_51;
    }
    if (param_3 == 0x15) {
      apppppiStack_ca0[0] = (int *****)0x6;
    }
    else {
      apppppiStack_ca0[0] = (int *****)&DAT_00000005;
    }
    local_c2c[1] = (int *****)apppppiStack_ca0;
    iVar7 = 0;
    fStack_3500 = fStack_24d8;
    uStack_3504 = 0;
    local_c34 = (int *****)&PTR_LAB_0030efd8_1_00465b48;
    if (local_24dc < 3) {
      iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
    }
    else {
      if (local_24dc < 9) {
        iStack_24d4 = 1;
      }
      else {
        iStack_24d4 = 1;
        piVar51 = local_24b8 + 0x1d;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(piVar51);
          iStack_24d4 = piVar51[-0x16] *
                        piVar51[-0x17] *
                        piVar51[-0x18] *
                        piVar51[-0x19] *
                        piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                        iStack_24d4;
          piVar51 = piVar51 + 8;
        } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
      }
      piVar51 = local_24b8 + iVar7;
      do {
        iVar7 = iVar7 + 1;
        iStack_24d4 = *piVar51 * iStack_24d4;
        piVar51 = piVar51 + 1;
      } while (iVar7 < local_24dc);
    }
    uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
    local_c30 = (int *)&ppppiStack_24e0;
    local_c2c[0] = &ppppiStack_24a8;
    FUN_002adfb0((int)uVar55,&uStack_3504,&local_c34);
    local_c34 = (int *****)&PTR_LAB_0030efd8_1_00465b48;
    FUN_002adfac(&local_c34);
    break;
  case 0x20:
  case 0x21:
    if (1 < uVar40 - 2) {
      func_0x00310ff4(apuStack_2fc0,"scn == 3 || scn == 4");
      func_0x00310ff4(apuStack_2fa8,"cvtColor");
      func_0x00310ff4(apuStack_2f90,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1af8,0xffffff29,apuStack_2fc0,apuStack_2fa8,apuStack_2f90,0xf2a);
      FUN_002c01e0(auStack_1af8);
      FUN_002bfaa0(auStack_1af8);
      if (apuStack_2f90[0] != auStack_2f88) {
        operator_delete(apuStack_2f90[0]);
      }
      if (apuStack_2fa8[0] != auStack_2fa0) {
        operator_delete(apuStack_2fa8[0]);
      }
      if (apuStack_2fc0[0] != auStack_2fb8) {
        operator_delete(apuStack_2fc0[0]);
      }
    }
    bVar54 = param_3 == 0x20;
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,uVar36 + 0x10,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2278,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2278);
    uVar8 = extraout_s1_40;
    if (piStack_2264 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2264);
        iVar7 = *piStack_2264;
        bVar53 = (bool)hasExclusiveAccess(piStack_2264);
      } while (!bVar53);
      *piStack_2264 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2278);
        uVar8 = extraout_s1_41;
      }
    }
    iVar7 = 0;
    uStack_2258 = 0;
    uStack_225c = 0;
    uStack_2260 = 0;
    uStack_2268 = 0;
    if (0 < iStack_2274) {
      puVar30 = (undefined4 *)(iStack_2250 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2274);
    }
    piStack_2264 = (int *)0x0;
    if (puStack_224c != auStack_2248) {
      FUN_0027f94c();
      uVar8 = extraout_s1_42;
    }
    apppppiStack_ca0[3] = (int *****)&local_c34;
    if (uVar36 == 0) {
      local_c2c[0] = (int *****)0x5b9;
      piStack_c20 = (int *)0xb71;
      pppppiStack_c14 = (int *****)0x1e8;
      local_c30 = (int *)(int *****)0x699;
      local_c2c[1] = (int *****)0x2e3;
      local_c24 = (int *****)0x367;
      pppppiStack_c1c = (int *****)0x128;
      pppppiStack_c18 = (int *****)0x4f;
      pppppiStack_c10 = (int *****)0xf34;
      if (bVar54) {
        local_c30 = (int *)(int *****)0x2e3;
        local_c2c[1] = (int *****)0x699;
        local_c24 = (int *****)0x128;
        pppppiStack_c1c = (int *****)0x367;
        pppppiStack_c18 = (int *****)0xf34;
        pppppiStack_c10 = (int *****)0x4f;
      }
      uStack_34ac = 0;
      fStack_34a8 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f2f0_1_00465c24;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_34ac,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f2f0_1_00465c24;
      FUN_002adfac(apppppiStack_ca0);
    }
    else if (uVar13 == 0) {
      local_c2c[0] = (int *****)0x5b9;
      piStack_c20 = (int *)0xb71;
      pppppiStack_c14 = (int *****)0x1e8;
      local_c30 = (int *)(int *****)0x699;
      local_c2c[1] = (int *****)0x2e3;
      local_c24 = (int *****)0x367;
      pppppiStack_c1c = (int *****)0x128;
      pppppiStack_c18 = (int *****)0x4f;
      pppppiStack_c10 = (int *****)0xf34;
      if (bVar54) {
        local_c30 = (int *)(int *****)0x2e3;
        local_c2c[1] = (int *****)0x699;
        local_c24 = (int *****)0x128;
        pppppiStack_c1c = (int *****)0x367;
        pppppiStack_c18 = (int *****)0xf34;
        pppppiStack_c10 = (int *****)0x4f;
      }
      uStack_34a4 = 0;
      fStack_34a0 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f338_1_00465c38;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_34a4,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f338_1_00465c38;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      local_c30 = (int *)0x3ed32d0a;
      local_c2c[0] = (int *****)0x3eb714ba;
      local_c2c[1] = (int *****)0x3e38c0cf;
      local_c24 = (int *****)0x3e59c66d;
      piStack_c20 = (int *)0x3f3714ba;
      pppppiStack_c1c = (int *****)0x3d93cd57;
      pppppiStack_c18 = (int *****)0x3c9e6256;
      pppppiStack_c14 = (int *****)0x3df41b76;
      pppppiStack_c10 = (int *****)0x3f734214;
      if (bVar54) {
        local_c30 = (int *)0x3e38c0cf;
        local_c2c[1] = (int *****)0x3ed32d0a;
        local_c24 = (int *****)0x3d93cd57;
        pppppiStack_c1c = (int *****)0x3e59c66d;
        pppppiStack_c18 = (int *****)0x3f734214;
        pppppiStack_c10 = (int *****)0x3c9e6256;
      }
      iVar7 = 0;
      uStack_349c = 0;
      fStack_3498 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f380_1_00465c4c;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_349c,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f380_1_00465c4c;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x22:
  case 0x23:
    if ((int)param_4 < 1) {
      if (pppppiVar41 != (int *****)0x3) {
        local_3610 = (int *****)0x3;
        goto code_r0x003175d0;
      }
      iVar7 = 0x10;
    }
    else {
      local_3610 = param_4;
      if (pppppiVar41 == (int *****)0x3) {
        if ((undefined1 *)0x1 < (undefined1 *)((int)param_4 + -3)) goto code_r0x003175d0;
      }
      else {
code_r0x003175d0:
        func_0x00310ff4(apuStack_2f78,"scn == 3 && (dcn == 3 || dcn == 4)");
        func_0x00310ff4(apuStack_2f60,"cvtColor");
        func_0x00310ff4(apuStack_2f48,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1a8c,0xffffff29,apuStack_2f78,apuStack_2f60,apuStack_2f48,0xf51);
        FUN_002c01e0(auStack_1a8c);
        FUN_002bfaa0(auStack_1a8c);
        if (apuStack_2f48[0] != auStack_2f40) {
          operator_delete(apuStack_2f48[0]);
        }
        if (apuStack_2f60[0] != auStack_2f58) {
          operator_delete(apuStack_2f60[0]);
        }
        if (apuStack_2f78[0] != auStack_2f70) {
          operator_delete(apuStack_2f78[0]);
        }
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    if (param_3 == 0x22) {
      pppppiVar41 = (int *****)0x0;
    }
    else {
      pppppiVar41 = (int *****)0x2;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2240,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2240);
    uVar8 = extraout_s1_17;
    if (piStack_222c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_222c);
        iVar7 = *piStack_222c;
        bVar54 = (bool)hasExclusiveAccess(piStack_222c);
      } while (!bVar54);
      *piStack_222c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2240);
        uVar8 = extraout_s1_18;
      }
    }
    iVar7 = 0;
    uStack_2220 = 0;
    uStack_2224 = 0;
    uStack_2228 = 0;
    uStack_2230 = 0;
    if (0 < iStack_223c) {
      puVar30 = (undefined4 *)(iStack_2218 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_223c);
    }
    piStack_222c = (int *)0x0;
    if (puStack_2214 != auStack_2210) {
      FUN_0027f94c();
      uVar8 = extraout_s1_19;
    }
    apppppiStack_ca0[3] = (int *****)&local_c34;
    local_c30 = (int *)pppppiVar41;
    if (uVar36 == 0) {
      local_c34 = local_3610;
      piStack_c20 = (int *)0xfffff07e;
      pppppiStack_c1c = (int *****)0x1e04;
      pppppiStack_c18 = (int *****)0xaa;
      local_c2c[0] = (int *****)0x33d9;
      local_c2c[1] = (int *****)0xffffe768;
      local_c24 = (int *****)0xfffff806;
      pppppiStack_c14 = (int *****)0xe4;
      pppppiStack_c10 = (int *****)0xfffffcbc;
      pppppiStack_c0c = (int *****)0x10eb;
      if (pppppiVar41 == (int *****)0x0) {
        local_c2c[0] = (int *****)0xe4;
        local_c2c[1] = (int *****)0xfffffcbc;
        local_c24 = (int *****)0x10eb;
        pppppiStack_c14 = (int *****)0x33d9;
        pppppiStack_c10 = (int *****)0xffffe768;
        pppppiStack_c0c = (int *****)0xfffff806;
      }
      uStack_3494 = 0;
      fStack_3490 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f3c8_1_00465c60;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != local_3618);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3494,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f3c8_1_00465c60;
      FUN_002adfac(apppppiStack_ca0);
    }
    else if (uVar13 == 0) {
      local_c34 = local_3610;
      piStack_c20 = (int *)0xfffff07e;
      pppppiStack_c1c = (int *****)0x1e04;
      pppppiStack_c18 = (int *****)0xaa;
      local_c2c[0] = (int *****)0x33d9;
      local_c2c[1] = (int *****)0xffffe768;
      local_c24 = (int *****)0xfffff806;
      pppppiStack_c14 = (int *****)0xe4;
      pppppiStack_c10 = (int *****)0xfffffcbc;
      pppppiStack_c0c = (int *****)0x10eb;
      if (pppppiVar41 == (int *****)0x0) {
        local_c2c[0] = (int *****)0xe4;
        local_c2c[1] = (int *****)0xfffffcbc;
        local_c24 = (int *****)0x10eb;
        pppppiStack_c14 = (int *****)0x33d9;
        pppppiStack_c10 = (int *****)0xffffe768;
        pppppiStack_c0c = (int *****)0xfffff806;
      }
      uStack_348c = 0;
      fStack_3488 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f410_1_00465c74;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_348c,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f410_1_00465c74;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      local_c34 = local_3610;
      local_c2c[0] = (int *****)0x404f6402;
      local_c2c[1] = (int *****)0xbfc4c155;
      local_c24 = (int *****)0xbeff3ffb;
      piStack_c20 = (int *)0xbf782129;
      pppppiStack_c1c = (int *****)0x3ff02079;
      pppppiStack_c18 = (int *****)0x3d2a36a0;
      pppppiStack_c14 = (int *****)0x3d63ef28;
      pppppiStack_c10 = (int *****)0xbe50f0a6;
      pppppiStack_c0c = (int *****)0x3f8755f8;
      if (pppppiVar41 == (int *****)0x0) {
        local_c2c[0] = (int *****)0x3d63ef28;
        pppppiStack_c14 = (int *****)0x404f6402;
        local_c2c[1] = (int *****)0xbe50f0a6;
        pppppiStack_c10 = (int *****)0xbfc4c155;
        local_c24 = (int *****)0x3f8755f8;
        pppppiStack_c0c = (int *****)0xbeff3ffb;
      }
      iVar7 = 0;
      uStack_3484 = 0;
      fStack_3480 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f458_1_00465c88;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3484,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f458_1_00465c88;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x24:
  case 0x25:
  case 0x52:
  case 0x53:
    if (1 < uVar40 - 2) {
      func_0x00310ff4(apuStack_3050,"scn == 3 || scn == 4");
      func_0x00310ff4(apuStack_3038,"cvtColor");
      func_0x00310ff4(apuStack_3020,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1bd0,0xffffff29,apuStack_3050,apuStack_3038,apuStack_3020,0xef9);
      FUN_002c01e0(auStack_1bd0);
      FUN_002bfaa0(auStack_1bd0);
      if (apuStack_3020[0] != auStack_3018) {
        operator_delete(apuStack_3020[0]);
      }
      if (apuStack_3038[0] != auStack_3030) {
        operator_delete(apuStack_3038[0]);
      }
      if (apuStack_3050[0] != auStack_3048) {
        operator_delete(apuStack_3050[0]);
      }
    }
    if (param_3 == 0x52 || param_3 == 0x24) {
      pppppiVar37 = (int *****)0x0;
    }
    else {
      pppppiVar37 = (int *****)0x2;
    }
    if (param_3 - 0x24 < 2) {
      puVar26 = (undefined4 *)0x0;
      puVar30 = (undefined4 *)0x0;
    }
    else {
      puVar26 = (undefined4 *)&UNK_0040f498;
      puVar30 = (undefined4 *)&UNK_0040f4bc;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,uVar36 + 0x10,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_22e8,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_22e8);
    uVar8 = extraout_s1_31;
    if (piStack_22d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_22d4);
        iVar7 = *piStack_22d4;
        bVar54 = (bool)hasExclusiveAccess(piStack_22d4);
      } while (!bVar54);
      *piStack_22d4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_22e8);
        uVar8 = extraout_s1_32;
      }
    }
    iVar7 = 0;
    uStack_22c8 = 0;
    uStack_22cc = 0;
    uStack_22d0 = 0;
    uStack_22d8 = 0;
    if (0 < iStack_22e4) {
      puVar16 = (undefined4 *)(iStack_22c0 + -4);
      do {
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_22e4);
    }
    piStack_22d4 = (int *)0x0;
    if (puStack_22bc != auStack_22b8) {
      FUN_0027f94c();
      uVar8 = extraout_s1_33;
    }
    apppppiStack_ca0[3] = (int *****)&local_c34;
    local_c30 = (int *)pppppiVar37;
    if (uVar36 == 0) {
      if (puVar30 == (undefined4 *)0x0) {
        puVar30 = (undefined4 *)&DAT_0040ee38;
      }
      local_c2c[1] = (int *****)puVar30[1];
      piStack_c20 = (int *)puVar30[3];
      pppppiStack_c1c = (int *****)puVar30[4];
      local_c2c[0] = (int *****)*puVar30;
      local_c24 = (int *****)puVar30[2];
      if (pppppiVar37 == (int *****)0x0) {
        local_c2c[0] = (int *****)puVar30[2];
        local_c24 = (int *****)*puVar30;
      }
      uStack_34dc = 0;
      fStack_34d8 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f140_1_00465bac;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_34dc,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f140_1_00465bac;
      FUN_002adfac(apppppiStack_ca0);
    }
    else if (uVar13 == 0) {
      if (puVar30 == (undefined4 *)0x0) {
        puVar30 = (undefined4 *)&DAT_0040ee24;
      }
      local_c2c[1] = (int *****)puVar30[1];
      piStack_c20 = (int *)puVar30[3];
      pppppiStack_c1c = (int *****)puVar30[4];
      local_c2c[0] = (int *****)*puVar30;
      local_c24 = (int *****)puVar30[2];
      if (pppppiVar37 == (int *****)0x0) {
        local_c2c[0] = (int *****)puVar30[2];
        local_c24 = (int *****)*puVar30;
      }
      uStack_34d4 = 0;
      fStack_34d0 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f188_1_00465bc0;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((int *****)((local_24dc - 9U & 0xfffffff8) + 8) != local_3600);
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_34d4,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f188_1_00465bc0;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      if (puVar26 == (undefined4 *)0x0) {
        puVar26 = (undefined4 *)&DAT_0040ee10;
      }
      local_c2c[1] = (int *****)puVar26[1];
      piStack_c20 = (int *)puVar26[3];
      pppppiStack_c1c = (int *****)puVar26[4];
      local_c2c[0] = (int *****)*puVar26;
      local_c24 = (int *****)puVar26[2];
      if (pppppiVar37 == (int *****)0x0) {
        local_c2c[0] = (int *****)puVar26[2];
        local_c24 = (int *****)*puVar26;
      }
      iVar7 = 0;
      uStack_34cc = 0;
      fStack_34c8 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f1d0_1_00465bd4;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      local_c34 = pppppiVar41;
      FUN_002adfb0((int)uVar55,&uStack_34cc,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f1d0_1_00465bd4;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x26:
  case 0x27:
  case 0x54:
  case 0x55:
    if ((int)param_4 < 1) {
      if (pppppiVar41 != (int *****)0x3) {
        local_3610 = (int *****)0x3;
        goto code_r0x003164fa;
      }
      iVar7 = 0x10;
    }
    else {
      local_3610 = param_4;
      if (pppppiVar41 == (int *****)0x3) {
        if ((undefined1 *)0x1 < (undefined1 *)((int)param_4 + -3)) goto code_r0x003164fa;
      }
      else {
code_r0x003164fa:
        func_0x00310ff4(apuStack_3008,"scn == 3 && (dcn == 3 || dcn == 4)");
        func_0x00310ff4(apuStack_2ff0,"cvtColor");
        func_0x00310ff4(apuStack_2fd8,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1b64,0xffffff29,apuStack_3008,apuStack_2ff0,apuStack_2fd8,0xf16);
        FUN_002c01e0(auStack_1b64);
        FUN_002bfaa0(auStack_1b64);
        if (apuStack_2fd8[0] != auStack_2fd0) {
          operator_delete(apuStack_2fd8[0]);
        }
        if (apuStack_2ff0[0] != auStack_2fe8) {
          operator_delete(apuStack_2ff0[0]);
        }
        if (apuStack_3008[0] != auStack_3000) {
          operator_delete(apuStack_3008[0]);
        }
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    if (param_3 == 0x54 || param_3 == 0x26) {
      pppppiVar41 = (int *****)0x0;
    }
    else {
      pppppiVar41 = (int *****)0x2;
    }
    if (param_3 - 0x26 < 2) {
      puVar26 = (undefined4 *)0x0;
      puVar30 = (undefined4 *)0x0;
    }
    else {
      puVar26 = (undefined4 *)&UNK_0040f4ac;
      puVar30 = (undefined4 *)&UNK_0040f4d0;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_22b0,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_22b0);
    uVar8 = extraout_s1_05;
    if (piStack_229c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_229c);
        iVar7 = *piStack_229c;
        bVar54 = (bool)hasExclusiveAccess(piStack_229c);
      } while (!bVar54);
      *piStack_229c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_22b0);
        uVar8 = extraout_s1_06;
      }
    }
    iVar7 = 0;
    uStack_2290 = 0;
    uStack_2294 = 0;
    uStack_2298 = 0;
    uStack_22a0 = 0;
    if (0 < iStack_22ac) {
      puVar16 = (undefined4 *)(iStack_2288 + -4);
      do {
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_22ac);
    }
    piStack_229c = (int *)0x0;
    if (puStack_2284 != auStack_2280) {
      FUN_0027f94c();
      uVar8 = extraout_s1_07;
    }
    apppppiStack_ca0[3] = (int *****)&local_c34;
    local_c30 = (int *)pppppiVar41;
    if (uVar36 == 0) {
      local_c34 = local_3610;
      if (puVar30 == (undefined4 *)0x0) {
        puVar30 = (undefined4 *)&DAT_0040ee00;
      }
      local_c2c[0] = (int *****)*puVar30;
      local_c2c[1] = (int *****)puVar30[1];
      local_c24 = (int *****)puVar30[2];
      piStack_c20 = (int *)puVar30[3];
      uStack_34c4 = 0;
      fStack_34c0 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f218_1_00465be8;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34c4,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f218_1_00465be8;
      FUN_002adfac(apppppiStack_ca0);
    }
    else if (uVar13 == 0) {
      local_c34 = local_3610;
      if (puVar30 == (undefined4 *)0x0) {
        puVar30 = (undefined4 *)&DAT_0040edf0;
      }
      local_c2c[0] = (int *****)*puVar30;
      local_c2c[1] = (int *****)puVar30[1];
      local_c24 = (int *****)puVar30[2];
      piStack_c20 = (int *)puVar30[3];
      uStack_34bc = 0;
      fStack_34b8 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f260_1_00465bfc;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
        }
        else {
          iStack_24d4 = 1;
          local_3600 = (int *****)0x0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3600 = (int *****)((int)local_3600 + 8);
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3600 != (int *****)((local_24dc - 9U & 0xfffffff8) + 8));
        }
        piVar51 = local_24b8 + (int)local_3600;
        do {
          local_3600 = (int *****)((int)local_3600 + 1);
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3600 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34bc,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f260_1_00465bfc;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      local_c34 = local_3610;
      if (puVar26 == (undefined4 *)0x0) {
        puVar26 = (undefined4 *)&DAT_0040ede0;
      }
      local_c2c[0] = (int *****)*puVar26;
      local_c2c[1] = (int *****)puVar26[1];
      local_c24 = (int *****)puVar26[2];
      piStack_c20 = (int *)puVar26[3];
      uStack_34b4 = 0;
      fStack_34b0 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f2a8_1_00465c10;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
          iStack_24d4 = 1;
        }
        else {
          iVar7 = 0;
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_34b4,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f2a8_1_00465c10;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x28:
  case 0x29:
  case 0x34:
  case 0x35:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
    if ((1 < uVar40 - 2) || (puVar30 == (undefined4 *)0x0 && bVar54)) {
      func_0x00310ff4(apuStack_2f30,"(scn == 3 || scn == 4) && (depth == CV_8U || depth == CV_32F)")
      ;
      func_0x00310ff4(apuStack_2f18,"cvtColor");
      func_0x00310ff4(apuStack_2f00,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1a20,0xffffff29,apuStack_2f30,apuStack_2f18,apuStack_2f00,0xf79);
      FUN_002c01e0(auStack_1a20);
      FUN_002bfaa0(auStack_1a20);
      if (apuStack_2f00[0] != auStack_2ef8) {
        operator_delete(apuStack_2f00[0]);
      }
      if (apuStack_2f18[0] != auStack_2f10) {
        operator_delete(apuStack_2f18[0]);
      }
      if (apuStack_2f30[0] != auStack_2f28) {
        operator_delete(apuStack_2f30[0]);
      }
    }
    uVar13 = param_3 - 0x34;
    if ((uVar13 & 0xffffffef) == 0 || param_3 == 0x28) {
      pppppiVar37 = (int *****)0x0;
    }
    else if (param_3 == 0x42) {
      pppppiVar37 = (int *****)0x0;
    }
    else {
      pppppiVar37 = (int *****)0x2;
    }
    if (uVar36 == 5) {
      pppppiVar42 = (int *****)0x168;
    }
    else {
      bVar54 = uVar13 == 1;
      if (1 < uVar13) {
        bVar54 = param_3 == 0x29;
        uVar13 = param_3 - 0x28;
      }
      if (uVar13 == 0 || bVar54) {
        pppppiVar42 = (int *****)0xb4;
      }
      else {
        pppppiVar42 = (int *****)0x100;
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,uVar36 + 0x10,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2208,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2208);
    uVar8 = extraout_s1_37;
    if (piStack_21f4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_21f4);
        iVar7 = *piStack_21f4;
        bVar54 = (bool)hasExclusiveAccess(piStack_21f4);
      } while (!bVar54);
      *piStack_21f4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2208);
        uVar8 = extraout_s1_38;
      }
    }
    iVar7 = 0;
    uStack_21e8 = 0;
    uStack_21ec = 0;
    uStack_21f0 = 0;
    uStack_21f8 = 0;
    if (0 < iStack_2204) {
      puVar30 = (undefined4 *)(iStack_21e0 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2204);
    }
    piStack_21f4 = (int *)0x0;
    if (puStack_21dc != auStack_21d8) {
      FUN_0027f94c();
      uVar8 = extraout_s1_39;
    }
    uVar13 = param_3 - 0x42;
    bVar54 = uVar13 == 1;
    if (1 < uVar13) {
      bVar54 = param_3 == 0x29;
      uVar13 = param_3 - 0x28;
    }
    apppppiStack_ca0[1] = pppppiVar37;
    if (uVar13 == 0 || bVar54) {
      if (uVar36 == 0) {
        apppppiStack_ca0[0] = pppppiVar41;
        apppppiStack_ca0[2] = pppppiVar42;
        if (pppppiVar42 != (int *****)0x100 && pppppiVar42 != (int *****)0xb4) {
          piStack_26a8 = aiStack_26a0;
          iStack_3588 = 0x1e;
          piStack_26a8 = (int *)std::__cxx11::string::_M_create
                                          ((uint *)&piStack_26a8,(uint)&iStack_3588);
          aiStack_26a0[0] = iStack_3588;
          piStack_26a8[3] = 0x7c7c2030;
          *piStack_26a8 = 0x6e617268;
          piStack_26a8[1] = 0x3d206567;
          piStack_26a8[2] = 0x3831203d;
          piStack_26a8[6] = 0x32203d3d;
          *(undefined2 *)(piStack_26a8 + 7) = 0x3635;
          piStack_26a8[4] = 0x61726820;
          piStack_26a8[5] = 0x2065676e;
          iStack_26a4 = iStack_3588;
          *(char *)((int)piStack_26a8 + iStack_3588) = '\0';
          piStack_26c0 = aiStack_26b8;
          local_c24 = (int *****)CONCAT31(local_c24._1_3_,0x62);
          local_c30 = (int *)0x9;
          iStack_3584 = 99;
          local_c34 = (int *****)local_c2c;
          piStack_26c0 = (int *)std::__cxx11::string::_M_create
                                          ((uint *)&piStack_26c0,(uint)&iStack_3584);
          aiStack_26b8[0] = iStack_3584;
          memcpy(piStack_26c0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                 ,99);
          iStack_26bc = iStack_3584;
          *(undefined1 *)((int)piStack_26c0 + iStack_3584) = 0;
          FUN_002bfcc8(&puStack_d0c,0xffffff29,&piStack_26a8,&local_c34,&piStack_26c0,0x458);
          FUN_002c01e0(&puStack_d0c);
          FUN_002bfaa0(&puStack_d0c);
          uVar8 = extraout_s1_67;
          if (piStack_26c0 != aiStack_26b8) {
            operator_delete(piStack_26c0);
            uVar8 = extraout_s1_68;
          }
          if ((int ******)local_c34 != local_c2c) {
            operator_delete(local_c34);
            uVar8 = extraout_s1_69;
          }
          if (piStack_26a8 != aiStack_26a0) {
            operator_delete(piStack_26a8);
            uVar8 = extraout_s1_70;
          }
        }
        uStack_347c = 0;
        fStack_3478 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f4a0_1_00465c9c;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
            local_3618 = 0;
          }
          else {
            iStack_24d4 = 1;
            local_3618 = 0;
            piVar51 = local_24b8 + 0x1d;
            do {
              local_3618 = local_3618 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + local_3618;
          do {
            local_3618 = local_3618 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while ((int)local_3618 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        local_c2c[1] = (int *****)apppppiStack_ca0;
        FUN_002adfb0((int)uVar55,&uStack_347c,&local_c34);
        local_c34 = (int *****)&PTR_LAB_0030f4a0_1_00465c9c;
        FUN_002adfac(&local_c34);
      }
      else {
        local_c2c[1] = (int *****)apppppiStack_ca0;
        apppppiStack_ca0[2] =
             (int *****)VectorSignedToFloat(pppppiVar42,(byte)(in_fpscr >> 0x16) & 3);
        iVar7 = 0;
        uStack_3474 = 0;
        fStack_3470 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f4e8_1_00465cb0;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
          }
          else {
            iStack_24d4 = 1;
            piVar51 = local_24b8 + 0x1d;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + iVar7;
          do {
            iVar7 = iVar7 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while (iVar7 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        apppppiStack_ca0[0] = pppppiVar41;
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_3474,&local_c34);
        local_c34 = (int *****)&PTR_LAB_0030f4e8_1_00465cb0;
        FUN_002adfac(&local_c34);
      }
    }
    else {
      iVar7 = 0;
      apppppiStack_ca0[2] = (int *****)VectorSignedToFloat(pppppiVar42,(byte)(in_fpscr >> 0x16) & 3)
      ;
      if (uVar36 == 0) {
        local_c2c[1] = (int *****)apppppiStack_ca0;
        apppppiStack_ca0[1] = (int *****)0x3;
        fStack_3468 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f530_1_00465cc4;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
            local_3618 = 0;
          }
          else {
            iStack_24d4 = 1;
            local_3618 = 0;
            piVar51 = local_24b8 + 0x1d;
            do {
              local_3618 = local_3618 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + local_3618;
          do {
            local_3618 = local_3618 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while ((int)local_3618 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        uStack_346c = uVar36;
        apppppiStack_ca0[0] = pppppiVar41;
        apppppiStack_ca0[3] = apppppiStack_ca0[2];
        apppppiStack_ca0[2] = pppppiVar37;
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_346c,&local_c34);
        local_c34 = (int *****)&PTR_LAB_0030f530_1_00465cc4;
        FUN_002adfac(&local_c34);
      }
      else {
        local_c2c[1] = (int *****)apppppiStack_ca0;
        uStack_3464 = 0;
        fStack_3460 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f578_1_00465cd8;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
          }
          else {
            iStack_24d4 = 1;
            piVar51 = local_24b8 + 0x1d;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + iVar7;
          do {
            iVar7 = iVar7 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while (iVar7 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        apppppiStack_ca0[0] = pppppiVar41;
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_3464,&local_c34);
        local_c34 = (int *****)&PTR_LAB_0030f578_1_00465cd8;
        FUN_002adfac(&local_c34);
      }
    }
    break;
  default:
    local_26f0 = local_26e8;
    iStack_355c = 0x29;
    local_26f0 = (int *)std::__cxx11::string::_M_create((uint *)&local_26f0,(uint)&iStack_355c);
    local_26e8[0] = iStack_355c;
    piVar51 = local_26f0;
    piVar47 = (int *)"Unknown/unsupported color conversion code";
    do {
      piVar49 = piVar51;
      iVar7 = piVar47[1];
      iVar14 = piVar47[2];
      iVar23 = piVar47[3];
      bVar54 = piVar47 != (int *)0x40f2e4;
      *piVar49 = *piVar47;
      piVar49[1] = iVar7;
      piVar49[2] = iVar14;
      piVar49[3] = iVar23;
      piVar51 = piVar49 + 4;
      piVar47 = piVar47 + 4;
    } while (bVar54);
    piVar49[4] = 0x6e6f6973;
    piVar49[5] = 0x646f6320;
    *(char *)(piVar49 + 6) = 'e';
    local_26ec = iStack_355c;
    *(char *)((int)local_26f0 + iStack_355c) = '\0';
    local_c2c[0] = (int *****)0x43747663;
    local_c2c[1] = (int *****)0x726f6c6f;
    piStack_26d8 = local_26d0;
    local_c30 = (int *)&DAT_00000008;
    local_c24 = (int *****)((uint)local_c24 & 0xffffff00);
    aiStack_3558[0] = 99;
    local_c34 = (int *****)local_c2c;
    piStack_26d8 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_26d8,(uint)aiStack_3558);
    local_26d0[0] = aiStack_3558[0];
    memcpy(piStack_26d8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
           ,99);
    local_26d4 = aiStack_3558[0];
    *(undefined1 *)((int)piStack_26d8 + aiStack_3558[0]) = 0;
    FUN_002bfcc8(auStack_d78,0xffffff32,&local_26f0,&local_c34,&piStack_26d8,0x113d);
    FUN_002c01e0(auStack_d78);
    FUN_002bfaa0(auStack_d78);
    if (piStack_26d8 != local_26d0) {
      operator_delete(piStack_26d8);
    }
    if ((int ******)local_c34 != local_c2c) {
      operator_delete(local_c34);
    }
    if (local_26f0 != local_26e8) {
      operator_delete(local_26f0);
    }
    break;
  case 0x2c:
  case 0x2d:
  case 0x32:
  case 0x33:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    if ((1 < uVar40 - 2) || (puVar30 == (undefined4 *)0x0 && bVar54)) {
      func_0x00310ff4(apuStack_2eb8,"(scn == 3 || scn == 4) && (depth == CV_8U || depth == CV_32F)")
      ;
      func_0x00310ff4(apuStack_2ea0,"cvtColor");
      func_0x00310ff4(apuStack_2e88,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1948,0xffffff29,apuStack_2eb8,apuStack_2ea0,apuStack_2e88,0x1016);
      FUN_002c01e0(auStack_1948);
      FUN_002bfaa0(auStack_1948);
      if (apuStack_2e88[0] != auStack_2e80) {
        operator_delete(apuStack_2e88[0]);
      }
      if (apuStack_2ea0[0] != auStack_2e98) {
        operator_delete(apuStack_2ea0[0]);
      }
      if (apuStack_2eb8[0] != auStack_2eb0) {
        operator_delete(apuStack_2eb8[0]);
      }
    }
    uVar13 = param_3 - 0x2c;
    if ((uVar13 & 0xffffffdf) == 0 || param_3 == 0x32) {
      local_35f4 = 2;
      local_3600 = (int *****)0x0;
    }
    else if (param_3 == 0x4a) {
      local_35f4 = 2;
      local_3600 = (int *****)0x0;
    }
    else {
      local_35f4 = 0;
      local_3600 = (int *****)0x2;
    }
    pppppiVar37 = local_3600;
    bVar54 = uVar13 < 2 || param_3 - 0x32 < 2;
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,uVar36 + 0x10,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2198,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2198);
    lVar56 = (ulonglong)extraout_s1_20 << 0x20;
    if (piStack_2184 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2184);
        iVar7 = *piStack_2184;
        bVar53 = (bool)hasExclusiveAccess(piStack_2184);
      } while (!bVar53);
      *piStack_2184 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2198);
        lVar56 = (ulonglong)extraout_s1_21 << 0x20;
      }
    }
    iVar7 = 0;
    uStack_2178 = 0;
    uStack_217c = 0;
    uStack_2180 = 0;
    uStack_2188 = 0;
    if (0 < iStack_2194) {
      puVar30 = (undefined4 *)(iStack_2170 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2194);
    }
    piStack_2184 = (int *)0x0;
    if (puStack_216c != auStack_2168) {
      FUN_0027f94c();
      lVar56 = (ulonglong)extraout_s1_22 << 0x20;
    }
    uVar8 = (undefined4)((ulonglong)lVar56 >> 0x20);
    if (param_3 - 0x4a < 2 || uVar13 < 2) {
      if (uVar36 == 0) {
        pppppiStack_c0c = (int *****)CONCAT31(pppppiStack_c0c._1_3_,bVar54);
        local_c34 = pppppiVar41;
        if (DAT_004f5461 == '\0') {
          FUN_00311bd8();
          lVar56 = (ulonglong)extraout_s1_73 << 0x20;
        }
        uVar8 = (undefined4)((ulonglong)lVar56 >> 0x20);
        afStack_33f0[1] = 4309.5103;
        afStack_33f0[3] = 3762.0984;
        afStack_33f0[2] = 4096.0;
        if (0 < _DAT_004746f0) {
          pfVar45 = (float *)&UNK_0040f468;
          local_3604 = (byte *)0x1;
          local_3600 = (int *****)&local_c34;
          do {
            fVar60 = pfVar45[2];
            fVar58 = pfVar45[1];
            fVar59 = afStack_33f0[(int)local_3604];
            ppppiVar12 = (int ****)
                         VectorFloatToSigned((double)(fVar59 * *pfVar45),
                                             (byte)(in_fpscr >> 0x16) & 3);
            local_3600[local_35f4 + 1] = ppppiVar12;
            ppppiVar12 = (int ****)
                         VectorFloatToSigned((double)(fVar59 * fVar58),(byte)(in_fpscr >> 0x16) & 3)
            ;
            local_3600[2] = ppppiVar12;
            ppppiVar12 = (int ****)
                         VectorFloatToSigned((double)(fVar59 * fVar60),(byte)(in_fpscr >> 0x16) & 3)
            ;
            local_3600[(int)pppppiVar37 + 1] = ppppiVar12;
            if (((((int)(&local_c34)[(int)local_3604] < 0) || ((int)local_3600[2] < 0)) ||
                ((int)local_3600[3] < 0)) ||
               (0x1fff < (int)local_3600[2] + (int)local_3600[1] + (int)local_3600[3])) {
              iStack_3578 = 0x7e;
              piStack_2678 = aiStack_2670;
              piStack_2678 = (int *)std::__cxx11::string::_M_create
                                              ((uint *)&piStack_2678,(uint)&iStack_3578);
              aiStack_2670[0] = iStack_3578;
              memcpy(piStack_2678,
                     "coeffs[i] >= 0 && coeffs[i*3+1] >= 0 && coeffs[i*3+2] >= 0 && coeffs[i*3] + coeffs[i*3+1] + coeffs[i*3+2] < 2*(1 << lab_shift)"
                     ,0x7e);
              iStack_2674 = iStack_3578;
              *(undefined1 *)((int)piStack_2678 + iStack_3578) = 0;
              uStack_d04 = 0x32424752;
              uStack_d00 = 0x5f62614c;
              piStack_2690 = aiStack_2688;
              uStack_cfc = 0x62;
              uStack_cfb = 0;
              uStack_d08 = 9;
              iStack_3574 = 99;
              puStack_d0c = &uStack_d04;
              piStack_2690 = (int *)std::__cxx11::string::_M_create
                                              ((uint *)&piStack_2690,(uint)&iStack_3574);
              aiStack_2688[0] = iStack_3574;
              memcpy(piStack_2690,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     ,99);
              iStack_268c = iStack_3574;
              *(undefined1 *)((int)piStack_2690 + iStack_3574) = 0;
              FUN_002bfcc8(apppppiStack_ca0,0xffffff29,&piStack_2678,&puStack_d0c,&piStack_2690,
                           0x64d);
              FUN_002c01e0(apppppiStack_ca0);
              FUN_002bfaa0(apppppiStack_ca0);
              lVar56 = (ulonglong)extraout_s1_52 << 0x20;
              if (piStack_2690 != aiStack_2688) {
                operator_delete(piStack_2690);
                lVar56 = extraout_d0;
              }
              if (puStack_d0c != &uStack_d04) {
                operator_delete(puStack_d0c);
                lVar56 = extraout_d0_00;
              }
              if (piStack_2678 != aiStack_2670) {
                operator_delete(piStack_2678);
                lVar56 = extraout_d0_01;
              }
            }
            uVar8 = (undefined4)((ulonglong)lVar56 >> 0x20);
            pfVar45 = pfVar45 + 3;
            local_3600 = local_3600 + 3;
            bVar54 = (int)local_3604 < _DAT_004746f0;
            local_3604 = (byte *)((int)local_3604 + 1);
          } while (bVar54);
        }
        uStack_343c = 0;
        fStack_3438 = fStack_24d8;
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f6e0_1_00465d3c;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
            local_3618 = 0;
          }
          else {
            iStack_24d4 = 1;
            local_3618 = 0;
            piVar51 = local_24b8 + 0x1d;
            do {
              local_3618 = local_3618 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1d] * piVar51[-0x1c] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + local_3618;
          do {
            local_3618 = local_3618 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while ((int)local_3618 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        apppppiStack_ca0[1] = &ppppiStack_24e0;
        apppppiStack_ca0[2] = &ppppiStack_24a8;
        apppppiStack_ca0[3] = (int *****)&local_c34;
        FUN_002adfb0((int)uVar55,&uStack_343c,apppppiStack_ca0);
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f6e0_1_00465d3c;
        FUN_002adfac(apppppiStack_ca0);
      }
      else {
        iStack_3570 = 3;
        apppppiStack_ca0[0] = pppppiVar41;
        uStack_c78 = bVar54;
        if (DAT_004f5461 == '\0') {
          FUN_00311bd8();
          uVar8 = extraout_s1_74;
        }
        if (0 < iStack_3570) {
          apppppiStack_ca0[local_35f4 + 1] = (int *****)0x3ede2f0e;
          apppppiStack_ca0[2] = (int *****)0x3ec09fd5;
          apppppiStack_ca0[(int)local_3600 + 1] = (int *****)0x3e42623a;
          if ((((float)apppppiStack_ca0[1] < 0.0) || ((float)apppppiStack_ca0[2] < 0.0)) ||
             (((float)apppppiStack_ca0[3] < 0.0 ||
              (1024.0 <= (float)apppppiStack_ca0[2] + (float)apppppiStack_ca0[1] +
                         (float)apppppiStack_ca0[3])))) {
            piStack_2648 = aiStack_2640;
            iStack_356c = 0x7e;
            piStack_2648 = (int *)std::__cxx11::string::_M_create
                                            ((uint *)&piStack_2648,(uint)&iStack_356c);
            aiStack_2640[0] = iStack_356c;
            memcpy(piStack_2648,
                   "coeffs[j] >= 0 && coeffs[j + 1] >= 0 && coeffs[j + 2] >= 0 && coeffs[j] + coeffs[j + 1] + coeffs[j + 2] < 1.5f*LabCbrtTabScale"
                   ,0x7e);
            iStack_2644 = iStack_356c;
            *(undefined1 *)((int)piStack_2648 + iStack_356c) = 0;
            piStack_2660 = aiStack_2658;
            uStack_d04 = 0x32424752;
            uStack_d00 = 0x5f62614c;
            uStack_cfc = 0x66;
            uStack_d08 = 9;
            uStack_cfb = 0;
            iStack_3568 = 99;
            puStack_d0c = &uStack_d04;
            piStack_2660 = (int *)std::__cxx11::string::_M_create
                                            ((uint *)&piStack_2660,(uint)&iStack_3568);
            aiStack_2658[0] = iStack_3568;
            memcpy(piStack_2660,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                   ,99);
            iStack_265c = iStack_3568;
            *(undefined1 *)((int)piStack_2660 + iStack_3568) = 0;
            FUN_002bfcc8(&local_c34,0xffffff29,&piStack_2648,&puStack_d0c,&piStack_2660,0x690);
            FUN_002c01e0(&local_c34);
            FUN_002bfaa0(&local_c34);
            uVar8 = extraout_s1_53;
            if (piStack_2660 != aiStack_2658) {
              operator_delete(piStack_2660);
              uVar8 = extraout_s1_54;
            }
            if (puStack_d0c != &uStack_d04) {
              operator_delete(puStack_d0c);
              uVar8 = extraout_s1_55;
            }
            if (piStack_2648 != aiStack_2640) {
              operator_delete(piStack_2648);
              uVar8 = extraout_s1_56;
            }
          }
          if (1 < iStack_3570) {
            apppppiStack_ca0[local_35f4 + 4] = (int *****)0x3e59c66d;
            fStack_c8c = 0.71516;
            apppppiStack_ca0[(int)local_3600 + 4] = (int *****)0x3d93cd57;
            if (((fStack_c90 < 0.0) || (fStack_c8c < 0.0)) ||
               ((fStack_c88 < 0.0 || (1024.0 <= fStack_c90 + fStack_c8c + fStack_c88)))) {
              piStack_2648 = aiStack_2640;
              iStack_356c = 0x7e;
              piStack_2648 = (int *)std::__cxx11::string::_M_create
                                              ((uint *)&piStack_2648,(uint)&iStack_356c);
              aiStack_2640[0] = iStack_356c;
              memcpy(piStack_2648,
                     "coeffs[j] >= 0 && coeffs[j + 1] >= 0 && coeffs[j + 2] >= 0 && coeffs[j] + coeffs[j + 1] + coeffs[j + 2] < 1.5f*LabCbrtTabScale"
                     ,0x7e);
              iStack_2644 = iStack_356c;
              *(undefined1 *)((int)piStack_2648 + iStack_356c) = 0;
              piStack_2660 = aiStack_2658;
              uStack_d04 = 0x32424752;
              uStack_d00 = 0x5f62614c;
              uStack_cfc = 0x66;
              uStack_d08 = 9;
              uStack_cfb = 0;
              iStack_3568 = 99;
              puStack_d0c = &uStack_d04;
              piStack_2660 = (int *)std::__cxx11::string::_M_create
                                              ((uint *)&piStack_2660,(uint)&iStack_3568);
              aiStack_2658[0] = iStack_3568;
              memcpy(piStack_2660,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     ,99);
              iStack_265c = iStack_3568;
              *(undefined1 *)((int)piStack_2660 + iStack_3568) = 0;
              FUN_002bfcc8(&local_c34,0xffffff29,&piStack_2648,&puStack_d0c,&piStack_2660,0x690);
              FUN_002c01e0(&local_c34);
              FUN_002bfaa0(&local_c34);
              uVar8 = extraout_s1_57;
              if (piStack_2660 != aiStack_2658) {
                operator_delete(piStack_2660);
                uVar8 = extraout_s1_58;
              }
              if (puStack_d0c != &uStack_d04) {
                operator_delete(puStack_d0c);
                uVar8 = extraout_s1_59;
              }
              if (piStack_2648 != aiStack_2640) {
                operator_delete(piStack_2648);
                uVar8 = extraout_s1_60;
              }
            }
            if (2 < iStack_3570) {
              apppppiStack_ca0[local_35f4 + 7] = (int *****)0x3c91790b;
              fStack_c80 = 0.109476514;
              apppppiStack_ca0[(int)local_3600 + 7] = (int *****)0x3f5f6d90;
              if ((((fStack_c84 < 0.0) || (fStack_c80 < 0.0)) || (fStack_c7c < 0.0)) ||
                 (1024.0 <= fStack_c84 + fStack_c80 + fStack_c7c)) {
                piStack_2648 = aiStack_2640;
                iStack_356c = 0x7e;
                piStack_2648 = (int *)std::__cxx11::string::_M_create
                                                ((uint *)&piStack_2648,(uint)&iStack_356c);
                aiStack_2640[0] = iStack_356c;
                memcpy(piStack_2648,
                       "coeffs[j] >= 0 && coeffs[j + 1] >= 0 && coeffs[j + 2] >= 0 && coeffs[j] + coeffs[j + 1] + coeffs[j + 2] < 1.5f*LabCbrtTabScale"
                       ,0x7e);
                iStack_2644 = iStack_356c;
                *(undefined1 *)((int)piStack_2648 + iStack_356c) = 0;
                piStack_2660 = aiStack_2658;
                uStack_d04 = 0x32424752;
                uStack_d00 = 0x5f62614c;
                uStack_cfc = 0x66;
                uStack_d08 = 9;
                uStack_cfb = 0;
                iStack_3568 = 99;
                puStack_d0c = &uStack_d04;
                piStack_2660 = (int *)std::__cxx11::string::_M_create
                                                ((uint *)&piStack_2660,(uint)&iStack_3568);
                aiStack_2658[0] = iStack_3568;
                memcpy(piStack_2660,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       ,99);
                iStack_265c = iStack_3568;
                *(undefined1 *)((int)piStack_2660 + iStack_3568) = 0;
                FUN_002bfcc8(&local_c34,0xffffff29,&piStack_2648,&puStack_d0c,&piStack_2660,0x690);
                FUN_002c01e0(&local_c34);
                FUN_002bfaa0(&local_c34);
                uVar8 = extraout_s1_61;
                if (piStack_2660 != aiStack_2658) {
                  operator_delete(piStack_2660);
                  uVar8 = extraout_s1_62;
                }
                if (puStack_d0c != &uStack_d04) {
                  operator_delete(puStack_d0c);
                  uVar8 = extraout_s1_63;
                }
                if (piStack_2648 != aiStack_2640) {
                  operator_delete(piStack_2648);
                  uVar8 = extraout_s1_64;
                }
              }
            }
          }
        }
        iVar7 = 0;
        uStack_3434 = 0;
        fStack_3430 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f728_1_00465d50;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
          }
          else {
            iStack_24d4 = 1;
            piVar51 = local_24b8 + 0x1d;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + iVar7;
          do {
            iVar7 = iVar7 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while (iVar7 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        local_c2c[1] = (int *****)apppppiStack_ca0;
        FUN_002adfb0((int)uVar55,&uStack_3434,&local_c34);
        local_c34 = (int *****)&PTR_LAB_0030f728_1_00465d50;
        FUN_002adfac(&local_c34);
      }
    }
    else if (uVar36 == 0) {
      local_c34 = pppppiVar41;
      FUN_00314ebc(&local_c30,3,local_3600,0,0,bVar54);
      uStack_342c = 0;
      fStack_3428 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f770_1_00465d64;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(extraout_s1_23,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      apppppiStack_ca0[3] = (int *****)&local_c34;
      FUN_002adfb0((int)uVar55,&uStack_342c,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f770_1_00465d64;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      FUN_00314ebc(&local_c34,pppppiVar41,local_3600,0,0,bVar54);
      uStack_3424 = 0;
      fStack_3420 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f7b8_1_00465d78;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
          iStack_24d4 = 1;
        }
        else {
          iVar7 = 0;
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while ((local_24dc - 9U & 0xfffffff8) + 8 != iVar7);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(extraout_s1_66,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      apppppiStack_ca0[3] = (int *****)&local_c34;
      FUN_002adfb0((int)uVar55,&uStack_3424,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f7b8_1_00465d78;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    if ((int)param_4 < 1) {
      if (pppppiVar41 == (int *****)0x1) goto code_r0x0031b06e;
      local_3610 = (int *****)0x3;
code_r0x0031808c:
      func_0x00310ff4(apuStack_2db0,"scn == 1 && dcn == 3");
      func_0x00310ff4(apuStack_2d98,"cvtColor");
      func_0x00310ff4(apuStack_2d80,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1798,0xffffff29,apuStack_2db0,apuStack_2d98,apuStack_2d80,0x1064);
      FUN_002c01e0(auStack_1798);
      FUN_002bfaa0(auStack_1798);
      if (apuStack_2d80[0] != auStack_2d78) {
        operator_delete(apuStack_2d80[0]);
      }
      if (apuStack_2d98[0] != auStack_2d90) {
        operator_delete(apuStack_2d98[0]);
      }
      if (apuStack_2db0[0] != auStack_2da8) {
        operator_delete(apuStack_2db0[0]);
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    else {
      local_3610 = param_4;
      if (!(pppppiVar41 == (int *****)0x1 && param_4 == (int *****)0x3)) goto code_r0x0031808c;
code_r0x0031b06e:
      iVar7 = 0x10;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(&local_c34,param_2,0xffffffff);
    if (param_3 - 0x2e < 4) {
      if (uVar36 == 0) {
        FUN_003089cc(&ppppiStack_24e0,&local_c34,param_3);
      }
      else if (uVar13 == 0) {
        if (param_3 - 0x2e < 2) {
          local_35fc = (undefined2 *)0xffffffff;
        }
        else {
          local_35fc = (undefined2 *)0x1;
        }
        bVar54 = (param_3 - 0x2f & 0xfffffffd) == 0;
        uVar36 = (uint)apppppuStack_c04[0] >> 1;
        iVar14 = (uVar36 + 4) * 2;
        iVar7 = local_24b8[1] + -2;
        uVar13 = auStack_24b0[0] >> 1;
        if (2 < *local_24b8) {
          iVar23 = uVar13 + 2;
          auStack_24b0[0] = auStack_24b0[0] & 0xfffffffe;
          local_3610 = (int *****)(local_24d0 + iVar7 * 2 + -3);
          local_360c = (byte *)(iVar14 + iVar7 * 6 + (int)local_c24);
          local_35f0 = *local_24b8 + -3;
          do {
            puVar48 = (ushort *)((int)local_3610 + iVar7 * -2 + 3);
            puVar11 = (undefined2 *)((int)local_360c + iVar7 * -3 * 2);
            if (iVar7 < 1) {
              *(undefined2 *)((int)local_360c + 2) = 0;
              local_360c[0] = 0;
              local_360c[1] = 0;
              *(undefined2 *)((int)local_360c + -2) = 0;
              puVar11[-2] = 0;
              puVar11[-3] = 0;
              puVar11[-4] = 0;
            }
            else {
              if (bVar54) {
                uVar3 = *(ushort *)((int)local_3610 + auStack_24b0[0] + 3 + iVar7 * -2);
                uVar4 = *(ushort *)((int)local_3610 + iVar23 * 2 + 3 + iVar7 * -2);
                puVar11[-(int)local_35fc] =
                     (short)((int)((uint)*(ushort *)((int)local_3610 + uVar13 * 4 + 5 + iVar7 * -2)
                                   + (uint)puVar48[1] + 1) >> 1);
                *puVar11 = *(undefined2 *)((int)local_3610 + iVar23 * 2 + 1 + iVar7 * -2);
                puVar48 = (ushort *)((int)local_3610 + iVar7 * -2 + 5);
                puVar11[(int)local_35fc] = (short)((int)((uint)uVar3 + (uint)uVar4 + 1) >> 1);
                local_3604 = (byte *)((int)local_360c + (iVar7 * -3 + 3) * 2);
              }
              else {
                local_3604 = (byte *)puVar11;
              }
              puVar29 = (ushort *)((int)local_3610 + -1);
              if (local_35fc == (undefined2 *)0x1) {
                if (puVar48 <= puVar29) {
                  iVar31 = 0;
                  puVar43 = puVar48;
                  pbVar24 = local_3604;
                  do {
                    uVar3 = *puVar43;
                    uVar4 = puVar43[2];
                    uVar5 = puVar43[uVar13 * 2];
                    uVar6 = puVar48[uVar13 * 2 + iVar31 * 2 + 2];
                    *(short *)pbVar24 =
                         (short)((int)((uint)puVar43[1] +
                                       (uint)*(ushort *)
                                              ((int)puVar48 + iVar31 * 4 + auStack_24b0[0]) +
                                       (uint)puVar48[iVar23 + iVar31 * 2] +
                                       (uint)puVar43[uVar13 * 2 + 1] + 2) >> 2);
                    *(short *)((int)pbVar24 + -2) =
                         (short)((int)((uint)uVar4 + (uint)uVar3 + (uint)uVar5 + (uint)uVar6 + 2) >>
                                2);
                    *(ushort *)((int)pbVar24 + 2) = puVar48[iVar23 + iVar31 * 2 + -1];
                    puVar43 = puVar43 + 2;
                    uVar3 = puVar48[iVar23 + iVar31 * 2 + 1];
                    uVar4 = puVar48[iVar23 + iVar31 * 2 + -1];
                    *(short *)((int)pbVar24 + 4) =
                         (short)((int)((uint)*puVar43 + (uint)puVar48[uVar13 * 2 + iVar31 * 2 + 2] +
                                      1) >> 1);
                    uVar5 = puVar48[iVar23 + iVar31 * 2];
                    iVar31 = iVar31 + 1;
                    *(short *)((int)pbVar24 + 8) =
                         (short)((int)((uint)uVar3 + (uint)uVar4 + 1) >> 1);
                    *(ushort *)((int)pbVar24 + 6) = uVar5;
                    pbVar24 = (byte *)((int)pbVar24 + 0xc);
                  } while (puVar43 <= puVar29);
                  goto code_r0x0031dbae;
                }
              }
              else if (puVar48 <= puVar29) {
                iVar31 = 0;
                puVar43 = puVar48;
                pbVar24 = local_3604;
                do {
                  uVar3 = *puVar43;
                  uVar4 = puVar43[2];
                  uVar5 = puVar43[uVar13 * 2];
                  uVar6 = puVar48[uVar13 * 2 + iVar31 * 2 + 2];
                  *(short *)pbVar24 =
                       (short)((int)((uint)puVar43[1] +
                                     (uint)*(ushort *)((int)puVar48 + iVar31 * 4 + auStack_24b0[0])
                                     + (uint)puVar48[iVar23 + iVar31 * 2] +
                                     (uint)puVar43[uVar13 * 2 + 1] + 2) >> 2);
                  *(short *)((int)pbVar24 + 2) =
                       (short)((int)((uint)uVar4 + (uint)uVar3 + (uint)uVar5 + (uint)uVar6 + 2) >> 2
                              );
                  *(ushort *)((int)pbVar24 + -2) = puVar48[iVar23 + iVar31 * 2 + -1];
                  puVar43 = puVar43 + 2;
                  uVar3 = puVar48[iVar23 + iVar31 * 2 + 1];
                  uVar4 = puVar48[iVar23 + iVar31 * 2 + -1];
                  *(short *)((int)pbVar24 + 8) =
                       (short)((int)((uint)*puVar43 + (uint)puVar48[uVar13 * 2 + iVar31 * 2 + 2] + 1
                                    ) >> 1);
                  uVar5 = puVar48[iVar23 + iVar31 * 2];
                  iVar31 = iVar31 + 1;
                  *(short *)((int)pbVar24 + 4) = (short)((int)((uint)uVar3 + (uint)uVar4 + 1) >> 1);
                  *(ushort *)((int)pbVar24 + 6) = uVar5;
                  pbVar24 = (byte *)((int)pbVar24 + 0xc);
                } while (puVar43 <= puVar29);
code_r0x0031dbae:
                uVar40 = ((int)local_3610 + 3) - (int)(puVar48 + 2);
                puVar48 = (ushort *)((int)puVar48 + (uVar40 & 0xfffffffc) + 4);
                local_3604 = (byte *)((int)local_3604 + ((uVar40 >> 2) + 1) * 6 * 2);
              }
              if (puVar48 < (ushort *)((int)local_3610 + 3)) {
                uVar4 = *(ushort *)((int)puVar48 + auStack_24b0[0]);
                uVar3 = puVar48[1];
                uVar5 = puVar48[iVar23];
                uVar6 = puVar48[uVar13 * 2 + 1];
                *(short *)((int)local_3604 + -(int)local_35fc * 2) =
                     (short)((int)((uint)puVar48[2] + (uint)*puVar48 + (uint)puVar48[uVar13 * 2] +
                                   (uint)puVar48[uVar13 * 2 + 2] + 2) >> 2);
                *(short *)local_3604 =
                     (short)((int)((uint)uVar3 + (uint)uVar4 + (uint)uVar5 + (uint)uVar6 + 2) >> 2);
                *(ushort *)((int)local_3604 + local_35fc * 2) = puVar48[uVar13 + 1];
              }
              local_35fc = (undefined2 *)-(int)local_35fc;
              bVar54 = (bool)(bVar54 ^ 1);
              puVar11[-4] = puVar11[-1];
              puVar11[-3] = *puVar11;
              puVar11[-2] = puVar11[1];
              *(undefined2 *)local_360c = *(undefined2 *)((int)local_360c + -6);
              *(undefined2 *)((int)local_360c + -2) = *(undefined2 *)((int)local_360c + -8);
              *(undefined2 *)((int)local_360c + 2) = *(undefined2 *)((int)local_360c + -4);
            }
            local_360c = (byte *)((int)local_360c + ((uint)apppppuStack_c04[0] & 0xfffffffe));
            bVar53 = local_35f0 != 0;
            local_3610 = (int *****)((int)local_3610 + auStack_24b0[0]);
            local_35f0 = local_35f0 + -1;
          } while (bVar53);
        }
        ppppiVar12 = *pppppiStack_c0c;
        ppppiVar17 = pppppiStack_c0c[1];
        uVar13 = (int)ppppiVar17 * 3;
        if ((int)ppppiVar12 < 3) {
          if (0 < (int)uVar13) {
            iVar7 = uVar36 * ((int)ppppiVar12 + -1);
            pppppiVar21 = (int *****)((int)local_c24 + iVar7 * 2);
            if (uVar13 < 0x10 || 0 < (iVar7 + 2) * 2 && pppppiVar21 < local_c24 + 1) {
              local_3600 = (int *****)0x0;
              if (0x10 < (int)uVar13) {
                local_3600 = (int *****)0x0;
                pppppiVar21 = local_c24 + 10;
                puVar11 = (undefined2 *)((int)local_c24 + (iVar7 + 0x14) * 2);
                do {
                  local_3600 = (int *****)((int)local_3600 + 0x10);
                  HintPreloadData(puVar11);
                  puVar11[-0x14] = 0;
                  HintPreloadData(pppppiVar21);
                  *(undefined2 *)(pppppiVar21 + -10) = 0;
                  puVar11[-0x13] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x26) = 0;
                  puVar11[-0x12] = 0;
                  *(undefined2 *)(pppppiVar21 + -9) = 0;
                  puVar11[-0x11] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x22) = 0;
                  puVar11[-0x10] = 0;
                  *(undefined2 *)(pppppiVar21 + -8) = 0;
                  puVar11[-0xf] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x1e) = 0;
                  puVar11[-0xe] = 0;
                  *(undefined2 *)(pppppiVar21 + -7) = 0;
                  puVar11[-0xd] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x1a) = 0;
                  puVar11[-0xc] = 0;
                  *(undefined2 *)(pppppiVar21 + -6) = 0;
                  puVar11[-0xb] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x16) = 0;
                  puVar11[-10] = 0;
                  *(undefined2 *)(pppppiVar21 + -5) = 0;
                  puVar11[-9] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0x12) = 0;
                  puVar11[-8] = 0;
                  *(undefined2 *)(pppppiVar21 + -4) = 0;
                  puVar11[-7] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -0xe) = 0;
                  puVar11[-6] = 0;
                  *(undefined2 *)(pppppiVar21 + -3) = 0;
                  puVar11[-5] = 0;
                  *(undefined2 *)((int)pppppiVar21 + -10) = 0;
                  pppppiVar21 = pppppiVar21 + 8;
                  puVar11 = puVar11 + 0x10;
                } while (local_3600 != (int *****)((uVar13 - 0x11 & 0xfffffff0) + 0x10));
              }
              puVar11 = (undefined2 *)((int)local_c24 + (int)local_3600 * 2);
              puVar19 = (undefined2 *)((int)local_c24 + (iVar7 + (int)local_3600) * 2);
              do {
                local_3600 = (int *****)((int)local_3600 + 1);
                *puVar19 = 0;
                *puVar11 = 0;
                puVar11 = puVar11 + 1;
                puVar19 = puVar19 + 1;
              } while ((int)local_3600 < (int)uVar13);
            }
            else {
              iVar14 = (int)pppppiVar21 * 0x40000000;
              if (iVar14 < 0) {
                *(undefined2 *)pppppiVar21 = 0;
                *(undefined2 *)local_c24 = 0;
              }
              local_3600 = (int *****)(uint)(iVar14 < 0);
              iVar23 = uVar13 + (iVar14 >> 0x1f);
              iVar14 = (iVar14 >> 0x1f) * -2;
              uVar36 = iVar23 - 2U >> 1;
              puVar26 = (undefined4 *)(iVar14 + iVar7 * 2 + (int)local_c24);
              puVar30 = (undefined4 *)(iVar14 + (int)local_c24);
              iVar14 = (uVar36 + 1) * 2;
              if (uVar36 - 8 < 0xfffffff6 || uVar36 == 0xfffffffe) {
                uVar40 = 0;
                uVar13 = (uVar36 - 8 & 0xfffffff8) + 8;
                puVar16 = puVar30;
                puVar52 = puVar26;
                do {
                  puVar26 = puVar52 + 8;
                  uVar40 = uVar40 + 8;
                  HintPreloadData(puVar52 + 0x1d);
                  *puVar52 = 0;
                  *puVar16 = 0;
                  puVar52[1] = 0;
                  puVar30 = puVar16 + 8;
                  puVar16[1] = 0;
                  puVar52[2] = 0;
                  puVar16[2] = 0;
                  puVar52[3] = 0;
                  puVar16[3] = 0;
                  puVar52[4] = 0;
                  puVar16[4] = 0;
                  puVar52[5] = 0;
                  puVar16[5] = 0;
                  puVar52[6] = 0;
                  puVar16[6] = 0;
                  puVar52[7] = 0;
                  puVar16[7] = 0;
                  puVar16 = puVar30;
                  puVar52 = puVar26;
                } while (uVar40 != uVar13);
              }
              else {
                uVar13 = 0;
              }
              do {
                uVar13 = uVar13 + 1;
                *puVar26 = 0;
                *puVar30 = 0;
                puVar30 = puVar30 + 1;
                puVar26 = puVar26 + 1;
              } while (uVar13 < uVar36 + 1);
              iVar31 = (int)local_3600 + iVar14;
              if (iVar14 != iVar23) {
                *(undefined2 *)((int)local_c24 + (iVar7 + iVar31) * 2) = 0;
                *(undefined2 *)((int)local_c24 + iVar31 * 2) = 0;
              }
            }
          }
        }
        else if (0 < (int)uVar13) {
          pppppiVar21 = local_c24 + 1;
          iVar28 = uVar36 * 2;
          iVar44 = uVar36 * ((int)ppppiVar12 + -2);
          iVar46 = iVar44 * 2;
          iVar31 = uVar36 + iVar44;
          iVar50 = (iVar31 + 2) * 2;
          iVar23 = iVar31 * 2;
          iVar27 = (iVar44 + 2) * 2;
          bVar54 = SBORROW4(iVar23,iVar27);
          iVar7 = iVar23 + (iVar44 + 2) * -2;
          if (iVar23 < iVar27) {
            bVar54 = SBORROW4(iVar46,iVar50);
            iVar7 = iVar46 + (iVar31 + 2) * -2;
          }
          pppppiVar41 = (int *****)((int)local_c24 + iVar46);
          pppppiVar22 = (int *****)((int)local_c24 + iVar23);
          if ((pppppiVar22 < pppppiVar21 && 0 < iVar50 ||
              (pppppiVar41 < pppppiVar21 && 0 < iVar27 ||
              (uVar13 < 10 || (iVar23 < iVar28 + 4 && iVar28 < iVar50 || iVar7 < 0 != bVar54)))) ||
              (int *****)((int)local_c24 + iVar28) < pppppiVar21 && 0 < iVar28 + 4) {
            pppppiVar21 = local_c24;
            puVar11 = (undefined2 *)((int)local_c24 + iVar14 + -8);
            do {
              pppppiVar37 = (int *****)((int)pppppiVar21 + 2);
              *(undefined2 *)pppppiVar21 = *puVar11;
              *(undefined2 *)pppppiVar22 = *(undefined2 *)pppppiVar41;
              pppppiVar22 = (int *****)((int)pppppiVar22 + 2);
              pppppiVar21 = pppppiVar37;
              puVar11 = puVar11 + 1;
              pppppiVar41 = (int *****)((int)pppppiVar41 + 2);
            } while ((int *****)((int)local_c24 + (int)ppppiVar17 * 6) != pppppiVar37);
          }
          else {
            iVar7 = ((int)local_c24 + iVar28) * 0x40000000;
            if (iVar7 < 0) {
              *(undefined2 *)local_c24 = *(undefined2 *)((int)local_c24 + uVar36 * 2);
              *(undefined2 *)pppppiVar22 = *(undefined2 *)pppppiVar41;
            }
            local_3600 = (int *****)(uint)(iVar7 < 0);
            iVar27 = uVar13 + (iVar7 >> 0x1f);
            iVar7 = (iVar7 >> 0x1f) * -2;
            uVar40 = (iVar27 - 2U >> 1) + 1;
            iVar14 = uVar40 * 2;
            uVar13 = 0;
            puVar30 = (undefined4 *)(iVar7 + iVar46 + (int)local_c24);
            puVar26 = (undefined4 *)(iVar23 + iVar7 + (int)local_c24);
            puVar16 = (undefined4 *)(iVar7 + (int)local_c24);
            puVar52 = (undefined4 *)((int)local_c24 + iVar28 + iVar7);
            do {
              uVar13 = uVar13 + 1;
              *puVar16 = *puVar52;
              *puVar26 = *puVar30;
              puVar30 = puVar30 + 1;
              puVar26 = puVar26 + 1;
              puVar16 = puVar16 + 1;
              puVar52 = puVar52 + 1;
            } while (uVar13 < uVar40);
            iVar7 = (int)local_3600 + iVar14;
            if (iVar14 != iVar27) {
              *(undefined2 *)((int)local_c24 + iVar7 * 2) =
                   *(undefined2 *)((int)local_c24 + (uVar36 + iVar7) * 2);
              *(undefined2 *)((int)local_c24 + (iVar31 + iVar7) * 2) =
                   *(undefined2 *)((int)local_c24 + (iVar44 + iVar7) * 2);
            }
          }
        }
      }
      else {
        func_0x00310ff4(apuStack_2d68,"Bayer->RGB demosaicing only supports 8u and 16u types");
        func_0x00310ff4(apuStack_2d50,"cvtColor");
        func_0x00310ff4(apuStack_2d38,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_172c,0xffffff2e,apuStack_2d68,apuStack_2d50,apuStack_2d38,0x1071);
        FUN_002c01e0(auStack_172c);
        FUN_002bfaa0(auStack_172c);
        if (apuStack_2d38[0] != auStack_2d30) {
          operator_delete(apuStack_2d38[0]);
        }
        if (apuStack_2d50[0] != auStack_2d48) {
          operator_delete(apuStack_2d50[0]);
        }
        if (apuStack_2d68[0] != auStack_2d60) {
          operator_delete(apuStack_2d68[0]);
        }
      }
    }
    else {
      if (uVar36 != 0) {
        func_0x00310ff4(apuStack_2d20,"depth == CV_8U");
        func_0x00310ff4(apuStack_2d08,"cvtColor");
        func_0x00310ff4(apuStack_2cf0,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_16c0,0xffffff29,apuStack_2d20,apuStack_2d08,apuStack_2cf0,0x1075);
        FUN_002c01e0(auStack_16c0);
        FUN_002bfaa0(auStack_16c0);
        if (apuStack_2cf0[0] != auStack_2ce8) {
          operator_delete(apuStack_2cf0[0]);
        }
        if (apuStack_2d08[0] != auStack_2d00) {
          operator_delete(apuStack_2d08[0]);
        }
        if (apuStack_2d20[0] != auStack_2d18) {
          operator_delete(apuStack_2d20[0]);
        }
      }
      func_0x003103e0(&ppppiStack_24e0,&local_c34,param_3);
    }
    if (piStack_c20 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_c20);
        iVar7 = *piStack_c20;
        bVar54 = (bool)hasExclusiveAccess(piStack_c20);
      } while (!bVar54);
      *piStack_c20 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(&local_c34);
      }
    }
    iVar7 = 0;
    pppppiStack_c14 = (int *****)0x0;
    pppppiStack_c18 = (int *****)0x0;
    pppppiStack_c1c = (int *****)0x0;
    local_c24 = (int *****)0x0;
    if (0 < (int)local_c30) {
      pppppiVar21 = pppppiStack_c0c + -1;
      do {
        pppppiVar21 = pppppiVar21 + 1;
        *pppppiVar21 = (int ****)0x0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)local_c30);
    }
    piStack_c20 = (int *)0x0;
    if ((undefined4 ******)pppppuStack_c08 != apppppuStack_c04) {
      FUN_0027f94c();
    }
    break;
  case 0x36:
  case 0x37:
  case 0x3c:
  case 0x3d:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    if ((int)param_4 < 1) {
      if (pppppiVar41 != (int *****)0x3) {
        local_3610 = (int *****)0x3;
        goto code_r0x003168ae;
      }
code_r0x0031af64:
      if (puVar30 == (undefined4 *)0x0 && bVar54) goto code_r0x003168ae;
    }
    else {
      local_3610 = param_4;
      if (pppppiVar41 == (int *****)0x3) {
        if ((undefined1 *)((int)param_4 + -3) < (undefined1 *)0x2) goto code_r0x0031af64;
      }
code_r0x003168ae:
      piStack_2ee8 = aiStack_2ee0;
      iStack_3580 = 0x49;
      piStack_2ee8 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2ee8,(uint)&iStack_3580);
      aiStack_2ee0[0] = iStack_3580;
      memcpy(piStack_2ee8,
             "scn == 3 && (dcn == 3 || dcn == 4) && (depth == CV_8U || depth == CV_32F)",0x49);
      iStack_2ee4 = iStack_3580;
      *(undefined1 *)((int)piStack_2ee8 + iStack_3580) = 0;
      local_c2c[0] = (int *****)0x43747663;
      local_c2c[1] = (int *****)0x726f6c6f;
      piStack_2ed0 = aiStack_2ec8;
      local_c30 = (int *)0x8;
      local_c24 = (int *****)((uint)local_c24 & 0xffffff00);
      iStack_357c = 99;
      local_c34 = (int *****)local_c2c;
      piStack_2ed0 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2ed0,(uint)&iStack_357c);
      aiStack_2ec8[0] = iStack_357c;
      memcpy(piStack_2ed0,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
             ,99);
      iStack_2ecc = iStack_357c;
      *(undefined1 *)((int)piStack_2ed0 + iStack_357c) = 0;
      FUN_002bfcc8(auStack_19b4,0xffffff29,&piStack_2ee8,&local_c34,&piStack_2ed0,0xfca);
      FUN_002c01e0(auStack_19b4);
      FUN_002bfaa0(auStack_19b4);
      if (piStack_2ed0 != aiStack_2ec8) {
        operator_delete(piStack_2ed0);
      }
      if ((int ******)local_c34 != local_c2c) {
        operator_delete(local_c34);
      }
      if (piStack_2ee8 != aiStack_2ee0) {
        operator_delete(piStack_2ee8);
      }
    }
    local_361c = (int *****)&local_c34;
    uVar13 = param_3 - 0x36;
    if (param_3 == 0x3c || (uVar13 & 0xffffffef) == 0) {
      pppppiVar41 = (int *****)0x0;
    }
    else if (param_3 == 0x48) {
      pppppiVar41 = (int *****)0x0;
    }
    else {
      pppppiVar41 = (int *****)0x2;
    }
    if (uVar36 == 5) {
      uVar8 = 0x168;
    }
    else {
      uVar40 = uVar13;
      if (1 < uVar13) {
        uVar40 = param_3 - 0x3c;
      }
      if (uVar40 < 2) {
        uVar8 = 0xb4;
      }
      else {
        uVar8 = 0xff;
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,local_361c,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_21d0,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_21d0);
    uVar57 = extraout_s1_11;
    if (piStack_21bc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_21bc);
        iVar7 = *piStack_21bc;
        bVar54 = (bool)hasExclusiveAccess(piStack_21bc);
      } while (!bVar54);
      *piStack_21bc = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_21d0);
        uVar57 = extraout_s1_12;
      }
    }
    iVar7 = 0;
    uStack_21b0 = 0;
    uStack_21b4 = 0;
    uStack_21b8 = 0;
    uStack_21c0 = 0;
    if (0 < iStack_21cc) {
      puVar30 = (undefined4 *)(iStack_21a8 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_21cc);
    }
    piStack_21bc = (int *)0x0;
    if (puStack_21a4 != auStack_21a0) {
      FUN_0027f94c();
      uVar57 = extraout_s1_13;
    }
    fVar58 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    apppppiStack_ca0[1] = pppppiVar41;
    apppppiStack_ca0[2] = pppppiVar41;
    if ((uVar13 & 0xffffffef) < 2) {
      if (uVar36 == 0) {
        apppppiStack_ca0[3] = (int *****)(6.0 / fVar58);
        local_c2c[1] = (int *****)apppppiStack_ca0;
        apppppiStack_ca0[0] = local_3610;
        apppppiStack_ca0[1] = (int *****)0x3;
        fStack_3458 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f5c0_1_00465cec;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
            local_3618 = 0;
          }
          else {
            iStack_24d4 = 1;
            local_3618 = 0;
            piVar51 = local_24b8 + 0x1d;
            do {
              local_3618 = local_3618 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + local_3618;
          do {
            local_3618 = local_3618 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while ((int)local_3618 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar57,iStack_24d4),0x20,0x10);
        uStack_345c = uVar36;
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_345c,local_361c);
        local_c34 = (int *****)&PTR_LAB_0030f5c0_1_00465cec;
        FUN_002adfac(local_361c);
      }
      else {
        apppppiStack_ca0[2] = (int *****)(6.0 / fVar58);
        local_c2c[1] = (int *****)apppppiStack_ca0;
        apppppiStack_ca0[0] = local_3610;
        iVar7 = 0;
        uStack_3454 = 0;
        fStack_3450 = fStack_24d8;
        local_c34 = (int *****)&PTR_LAB_0030f608_1_00465d00;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
          }
          else {
            iStack_24d4 = 1;
            piVar51 = local_24b8 + 0x1d;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + iVar7;
          do {
            iVar7 = iVar7 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while (iVar7 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar57,iStack_24d4),0x20,0x10);
        local_c30 = (int *)&ppppiStack_24e0;
        local_c2c[0] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_3454,local_361c);
        local_c34 = (int *****)&PTR_LAB_0030f608_1_00465d00;
        FUN_002adfac(local_361c);
      }
    }
    else if (uVar36 == 0) {
      apppppiStack_ca0[3] = (int *****)(6.0 / fVar58);
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[0] = local_3610;
      apppppiStack_ca0[1] = (int *****)0x3;
      fStack_3448 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030f650_1_00465d14;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar57,iStack_24d4),0x20,0x10);
      uStack_344c = uVar36;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_344c,local_361c);
      local_c34 = (int *****)&PTR_LAB_0030f650_1_00465d14;
      FUN_002adfac(local_361c);
    }
    else {
      apppppiStack_ca0[2] = (int *****)(6.0 / fVar58);
      local_c2c[1] = (int *****)apppppiStack_ca0;
      apppppiStack_ca0[0] = local_3610;
      iVar7 = 0;
      uStack_3444 = 0;
      fStack_3440 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_0030f698_1_00465d28;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
        }
        else {
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar57,iStack_24d4),0x20,0x10);
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3444,local_361c);
      local_c34 = (int *****)&PTR_LAB_0030f698_1_00465d28;
      FUN_002adfac(local_361c);
    }
    break;
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    if ((int)param_4 < 1) {
      if (pppppiVar41 != (int *****)0x3) {
        local_3610 = (int *****)0x3;
        goto code_r0x00317bf4;
      }
code_r0x0031b084:
      if (puVar30 == (undefined4 *)0x0 && bVar54) goto code_r0x00317bf4;
    }
    else {
      local_3610 = param_4;
      if (pppppiVar41 == (int *****)0x3) {
        if ((undefined1 *)((int)param_4 + -3) < (undefined1 *)0x2) goto code_r0x0031b084;
      }
code_r0x00317bf4:
      piStack_2e70 = aiStack_2e68;
      iStack_3564 = 0x49;
      piStack_2e70 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2e70,(uint)&iStack_3564);
      aiStack_2e68[0] = iStack_3564;
      memcpy(piStack_2e70,
             "scn == 3 && (dcn == 3 || dcn == 4) && (depth == CV_8U || depth == CV_32F)",0x49);
      iStack_2e6c = iStack_3564;
      *(undefined1 *)((int)piStack_2e70 + iStack_3564) = 0;
      local_c2c[0] = (int *****)0x43747663;
      local_c2c[1] = (int *****)0x726f6c6f;
      local_c24 = (int *****)((uint)local_c24 & 0xffffff00);
      local_c30 = (int *)0x8;
      piStack_2e58 = aiStack_2e50;
      iStack_3560 = 99;
      local_c34 = (int *****)local_c2c;
      piStack_2e58 = (int *)std::__cxx11::string::_M_create
                                      ((uint *)&piStack_2e58,(uint)&iStack_3560);
      aiStack_2e50[0] = iStack_3560;
      memcpy(piStack_2e58,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
             ,99);
      iStack_2e54 = iStack_3560;
      *(undefined1 *)((int)piStack_2e58 + iStack_3560) = 0;
      FUN_002bfcc8(auStack_18dc,0xffffff29,&piStack_2e70,&local_c34,&piStack_2e58,0x1035);
      FUN_002c01e0(auStack_18dc);
      FUN_002bfaa0(auStack_18dc);
      if (piStack_2e58 != aiStack_2e50) {
        operator_delete(piStack_2e58);
      }
      if ((int ******)local_c34 != local_c2c) {
        operator_delete(local_c34);
      }
      if (piStack_2e70 != aiStack_2e68) {
        operator_delete(piStack_2e70);
      }
    }
    local_361c = (int *****)&local_c34;
    if (((param_3 & 0xfffffffd) == 0x38) || ((param_3 - 0x4e & 0xfffffffd) == 0)) {
      iVar7 = 0;
      iVar14 = 6;
      local_3620 = (undefined4 *****)0x0;
    }
    else {
      iVar7 = 6;
      iVar14 = 0;
      local_3620 = (undefined4 *****)0x2;
    }
    uVar13 = param_3 - 0x38;
    bVar54 = uVar13 < 4;
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,local_361c,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2160,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2160);
    uVar8 = extraout_s1_27;
    if (piStack_214c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_214c);
        iVar23 = *piStack_214c;
        bVar53 = (bool)hasExclusiveAccess(piStack_214c);
      } while (!bVar53);
      *piStack_214c = iVar23 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar23 == 1) {
        FUN_0028289c(auStack_2160);
        uVar8 = extraout_s1_28;
      }
    }
    iVar23 = 0;
    uStack_2140 = 0;
    uStack_2144 = 0;
    uStack_2148 = 0;
    uStack_2150 = 0;
    if (0 < iStack_215c) {
      puVar30 = (undefined4 *)(iStack_2138 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar23 = iVar23 + 1;
      } while (iVar23 < iStack_215c);
    }
    piStack_214c = (int *)0x0;
    if (puStack_2134 != auStack_2130) {
      FUN_0027f94c();
      uVar8 = extraout_s1_29;
    }
    bVar53 = uVar13 == 1;
    if (1 < uVar13) {
      bVar53 = param_3 == 0x4f;
      uVar13 = param_3 - 0x4e;
    }
    if (uVar13 == 0 || bVar53) {
      if (uVar36 == 0) {
        pppppuStack_c08 = (undefined4 *****)CONCAT31(pppppuStack_c08._1_3_,bVar54);
        local_c34 = local_3610;
        local_c30 = (int *)0x3;
        apppppuStack_c04[0] = local_3620;
        if (DAT_004f5461 == '\0') {
          FUN_00311bd8();
          uVar8 = extraout_s1_72;
        }
        local_c2c[iVar14] = (int *****)0x40451d9e;
        piStack_c20 = (int *)0xbf6bd612;
        local_c2c[iVar7] = (int *****)0x3d58a435;
        local_c2c[iVar14 + 1] = (int *****)0xbfc4c155;
        pppppiStack_c1c = (int *****)0x3ff02079;
        local_c2c[iVar7 + 1] = (int *****)0xbe50f0a6;
        uStack_341c = 0;
        (&local_c24)[iVar14] = (int *****)0xbf0af3c3;
        pppppiStack_c18 = (int *****)0x3d39520d;
        (&local_c24)[iVar7] = (int *****)0x3f9358f0;
        fStack_3418 = fStack_24d8;
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f800_1_00465d8c;
        apppppiStack_ca0[3] = local_361c;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
            local_3618 = 0;
          }
          else {
            iStack_24d4 = 1;
            local_3618 = 0;
            piVar51 = local_24b8 + 0x1d;
            do {
              local_3618 = local_3618 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + local_3618;
          do {
            local_3618 = local_3618 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while ((int)local_3618 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        apppppiStack_ca0[1] = &ppppiStack_24e0;
        apppppiStack_ca0[2] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_341c,apppppiStack_ca0);
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f800_1_00465d8c;
        FUN_002adfac(apppppiStack_ca0);
      }
      else {
        local_c34 = local_3610;
        pppppiStack_c0c = (int *****)CONCAT31(pppppiStack_c0c._1_3_,bVar54);
        pppppuStack_c08 = local_3620;
        if (DAT_004f5461 == '\0') {
          FUN_00311bd8();
          uVar8 = extraout_s1_71;
        }
        local_c2c[iVar14 + -1] = (int *****)0x40451d9e;
        local_c24 = (int *****)0xbf6bd612;
        local_c2c[iVar7 + -1] = (int *****)0x3d58a435;
        local_c2c[iVar14] = (int *****)0xbfc4c155;
        piStack_c20 = (int *)0x3ff02079;
        local_c2c[iVar7] = (int *****)0xbe50f0a6;
        local_c2c[iVar14 + 1] = (int *****)0xbf0af3c3;
        pppppiStack_c1c = (int *****)0x3d39520d;
        local_c2c[iVar7 + 1] = (int *****)0x3f9358f0;
        iVar7 = 0;
        uStack_3414 = 0;
        fStack_3410 = fStack_24d8;
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f848_1_00465da0;
        apppppiStack_ca0[3] = local_361c;
        if (local_24dc < 3) {
          iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
        }
        else {
          if (local_24dc < 9) {
            iStack_24d4 = 1;
          }
          else {
            iStack_24d4 = 1;
            piVar51 = local_24b8 + 0x1d;
            do {
              iVar7 = iVar7 + 8;
              HintPreloadData(piVar51);
              iStack_24d4 = piVar51[-0x16] *
                            piVar51[-0x17] *
                            piVar51[-0x18] *
                            piVar51[-0x19] *
                            piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                            iStack_24d4;
              piVar51 = piVar51 + 8;
            } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
          }
          piVar51 = local_24b8 + iVar7;
          do {
            iVar7 = iVar7 + 1;
            iStack_24d4 = *piVar51 * iStack_24d4;
            piVar51 = piVar51 + 1;
          } while (iVar7 < local_24dc);
        }
        uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
        apppppiStack_ca0[1] = &ppppiStack_24e0;
        apppppiStack_ca0[2] = &ppppiStack_24a8;
        FUN_002adfb0((int)uVar55,&uStack_3414,apppppiStack_ca0);
        apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f848_1_00465da0;
        FUN_002adfac(apppppiStack_ca0);
      }
    }
    else if (uVar36 == 0) {
      local_c34 = local_3610;
      FUN_003152c0(&local_c30,3,local_3620,0,0,bVar54);
      uStack_340c = 0;
      fStack_3408 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f890_1_00465db4;
      apppppiStack_ca0[3] = local_361c;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(extraout_s1_30,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_340c,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f890_1_00465db4;
      FUN_002adfac(apppppiStack_ca0);
    }
    else {
      FUN_003152c0(local_361c,local_3610,local_3620,0,0,bVar54);
      uStack_3404 = 0;
      fStack_3400 = fStack_24d8;
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f8d8_1_00465dc8;
      apppppiStack_ca0[3] = local_361c;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
          iStack_24d4 = 1;
        }
        else {
          iVar7 = 0;
          iStack_24d4 = 1;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(extraout_s1_65,iStack_24d4),0x20,0x10);
      apppppiStack_ca0[1] = &ppppiStack_24e0;
      apppppiStack_ca0[2] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_3404,apppppiStack_ca0);
      apppppiStack_ca0[0] = (int *****)&PTR_LAB_0030f8d8_1_00465dc8;
      FUN_002adfac(apppppiStack_ca0);
    }
    break;
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    if ((int)param_4 < 1) {
      if (pppppiVar41 == (int *****)0x1) goto code_r0x0031aec2;
      local_3610 = (int *****)0x1;
code_r0x003170e2:
      func_0x00310ff4(apuStack_2e40,"scn == 1 && dcn == 1");
      func_0x00310ff4(apuStack_2e28,"cvtColor");
      func_0x00310ff4(apuStack_2e10,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1870,0xffffff29,apuStack_2e40,apuStack_2e28,apuStack_2e10,0x1052);
      FUN_002c01e0(auStack_1870);
      FUN_002bfaa0(auStack_1870);
      if (apuStack_2e10[0] != auStack_2e08) {
        operator_delete(apuStack_2e10[0]);
      }
      if (apuStack_2e28[0] != auStack_2e20) {
        operator_delete(apuStack_2e28[0]);
      }
      if (apuStack_2e40[0] != auStack_2e38) {
        operator_delete(apuStack_2e40[0]);
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    else {
      local_3610 = param_4;
      if (!(pppppiVar41 == (int *****)0x1 && param_4 == (int *****)0x1)) goto code_r0x003170e2;
code_r0x0031aec2:
      iVar7 = 0;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2128,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2128);
    if (piStack_2114 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2114);
        iVar7 = *piStack_2114;
        bVar54 = (bool)hasExclusiveAccess(piStack_2114);
      } while (!bVar54);
      *piStack_2114 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2128);
      }
    }
    iVar7 = 0;
    uStack_2108 = 0;
    uStack_210c = 0;
    uStack_2110 = 0;
    uStack_2118 = 0;
    if (0 < iStack_2124) {
      puVar30 = (undefined4 *)(iStack_2100 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2124);
    }
    piStack_2114 = (int *)0x0;
    if (puStack_20fc != auStack_20f8) {
      FUN_0027f94c();
    }
    if (uVar36 != 0) {
      if (uVar13 == 0) {
        bVar54 = (param_3 - 0x57 & 0xfffffffd) == 0;
        uVar36 = local_2478[0] >> 1;
        iVar14 = local_24b8[1];
        iVar7 = 0x74c;
        if (param_3 - 0x56 < 2) {
          iVar23 = 0x1323;
        }
        else {
          iVar23 = 0x74c;
          iVar7 = 0x1323;
        }
        local_3604 = (byte *)(local_2498 + uVar36 + 1);
        iVar31 = iVar14 + -2;
        uVar13 = auStack_24b0[0] >> 1;
        if (2 < *local_24b8) {
          iVar27 = uVar13 + 2;
          auStack_24b0[0] = auStack_24b0[0] & 0xfffffffe;
          local_360c = local_24d0 + iVar31 * 2 + -3;
          local_35fc = (undefined2 *)((int)local_3604 + iVar31 * 2);
          local_35f0 = *local_24b8 + -3;
          do {
            local_3610 = (int *****)(local_360c + iVar31 * -2 + 3);
            if (iVar31 < 1) {
              *local_35fc = 0;
              *(undefined2 *)((int)local_3604 + -2) = 0;
              iVar28 = iVar23;
            }
            else {
              if (bVar54) {
                puVar48 = (ushort *)((int)local_3610 + 2);
                local_3610 = (int *****)(local_360c + iVar31 * -2 + 5);
                local_35f8 = (undefined2 *)((int)local_3604 + 2);
                *(short *)local_3604 =
                     (short)(iVar7 * ((uint)*(ushort *)
                                             (local_360c + auStack_24b0[0] + 3 + iVar31 * -2) +
                                     (uint)*(ushort *)(local_360c + iVar27 * 2 + 3 + iVar31 * -2)) +
                             iVar23 * ((uint)*puVar48 +
                                      (uint)*(ushort *)(local_360c + uVar13 * 4 + 5 + iVar31 * -2))
                             + (uint)*(ushort *)(local_360c + iVar27 * 2 + 1 + iVar31 * -2) * 0x4b22
                               + 0x4000 >> 0xf);
              }
              else {
                local_35f8 = (undefined2 *)local_3604;
              }
              if (local_3610 <= local_360c + -1) {
                pppppiVar21 = local_3610;
                puVar11 = local_35f8;
                do {
                  *puVar11 = (short)(((uint)*(ushort *)((int)pppppiVar21 + 2) +
                                      (uint)*(ushort *)((int)pppppiVar21 + auStack_24b0[0]) +
                                      (uint)*(ushort *)((int)pppppiVar21 + iVar27 * 2) +
                                     (uint)*(ushort *)((int)pppppiVar21 + (uVar13 * 2 + 1) * 2)) *
                                     0x2591 + iVar23 * ((uint)*(ushort *)((int)pppppiVar21 + 4) +
                                                        (uint)*(ushort *)pppppiVar21 +
                                                        (uint)*(ushort *)
                                                               ((int)pppppiVar21 + uVar13 * 2 * 2) +
                                                       (uint)*(ushort *)
                                                              ((int)pppppiVar21 +
                                                              (uVar13 * 2 + 2) * 2)) +
                                              iVar7 * 4 *
                                              (uint)*(ushort *)((int)pppppiVar21 + (uVar13 + 1) * 2)
                                              + 0x8000 >> 0x10);
                  puVar48 = (ushort *)((int)pppppiVar21 + iVar27 * 2);
                  puVar1 = (ushort *)((int)pppppiVar21 + 4);
                  puVar29 = (ushort *)((int)pppppiVar21 + (uVar13 * 2 + 2) * 2);
                  puVar43 = (ushort *)((int)pppppiVar21 + (uVar13 + 1) * 2);
                  puVar2 = (ushort *)((int)pppppiVar21 + (uVar13 + 3) * 2);
                  pppppiVar21 = (int *****)((int)pppppiVar21 + 4);
                  puVar11[1] = (short)(iVar7 * ((uint)*puVar43 + (uint)*puVar2) +
                                       iVar23 * ((uint)*puVar29 + (uint)*puVar1) +
                                       (uint)*puVar48 * 0x4b22 + 0x4000 >> 0xf);
                  puVar11 = puVar11 + 2;
                } while (pppppiVar21 <= local_360c + -1);
                iVar28 = ((int)(local_360c + 3) - (int)((int)local_3610 + 4) & 0xfffffffcU) + 4;
                local_3610 = (int *****)((int)local_3610 + iVar28);
                local_35f8 = (undefined2 *)((int)local_35f8 + iVar28);
              }
              if (local_3610 < local_360c + 3) {
                *local_35f8 = (short)(((uint)*(ushort *)((int)local_3610 + auStack_24b0[0]) +
                                       (uint)*(ushort *)((int)local_3610 + 2) +
                                       (uint)*(ushort *)((int)local_3610 + iVar27 * 2) +
                                      (uint)*(ushort *)((int)local_3610 + (uVar13 * 2 + 1) * 2)) *
                                      0x2591 + iVar23 * ((uint)*(ushort *)local_3610 +
                                                         (uint)*(ushort *)((int)local_3610 + 4) +
                                                         (uint)*(ushort *)
                                                                ((int)local_3610 + uVar13 * 2 * 2) +
                                                        (uint)*(ushort *)
                                                               ((int)local_3610 +
                                                               (uVar13 * 2 + 2) * 2)) +
                                               iVar7 * 4 *
                                               (uint)*(ushort *)((int)local_3610 + (uVar13 + 1) * 2)
                                               + 0x8000 >> 0x10);
              }
              bVar54 = (bool)(bVar54 ^ 1);
              *(undefined2 *)((int)local_3604 + -2) = *(undefined2 *)local_3604;
              *local_35fc = *(undefined2 *)((int)local_3604 + (iVar14 + -3) * 2);
              iVar28 = iVar7;
              iVar7 = iVar23;
            }
            local_3604 = (byte *)((int)local_3604 + (local_2478[0] & 0xfffffffe));
            local_35fc = (undefined2 *)((int)local_35fc + (local_2478[0] & 0xfffffffe));
            bVar53 = local_35f0 != 0;
            local_360c = local_360c + auStack_24b0[0];
            iVar23 = iVar28;
            local_35f0 = local_35f0 + -1;
          } while (bVar53);
        }
        ppppiVar12 = *local_2480;
        ppppiVar17 = local_2480[1];
        if ((int)ppppiVar12 < 3) {
          if (0 < (int)ppppiVar17) {
            iVar7 = uVar36 * ((int)ppppiVar12 + -1);
            puVar11 = local_2498 + iVar7;
            if (ppppiVar17 < (int ****)0x10 || 0 < (iVar7 + 2) * 2 && puVar11 < local_2498 + 2) {
              local_3600 = (int *****)0x0;
              if (0x10 < (int)ppppiVar17) {
                local_3600 = (int *****)0x0;
                puVar11 = local_2498 + iVar7 + 0x14;
                puVar19 = local_2498 + 0x14;
                do {
                  local_3600 = (int *****)((int)local_3600 + 0x10);
                  HintPreloadData(puVar11);
                  puVar11[-0x14] = 0;
                  HintPreloadData(puVar19);
                  puVar19[-0x14] = 0;
                  puVar11[-0x13] = 0;
                  puVar19[-0x13] = 0;
                  puVar11[-0x12] = 0;
                  puVar19[-0x12] = 0;
                  puVar11[-0x11] = 0;
                  puVar19[-0x11] = 0;
                  puVar11[-0x10] = 0;
                  puVar19[-0x10] = 0;
                  puVar11[-0xf] = 0;
                  puVar19[-0xf] = 0;
                  puVar11[-0xe] = 0;
                  puVar19[-0xe] = 0;
                  puVar11[-0xd] = 0;
                  puVar19[-0xd] = 0;
                  puVar11[-0xc] = 0;
                  puVar19[-0xc] = 0;
                  puVar11[-0xb] = 0;
                  puVar19[-0xb] = 0;
                  puVar11[-10] = 0;
                  puVar19[-10] = 0;
                  puVar11[-9] = 0;
                  puVar19[-9] = 0;
                  puVar11[-8] = 0;
                  puVar19[-8] = 0;
                  puVar11[-7] = 0;
                  puVar19[-7] = 0;
                  puVar11[-6] = 0;
                  puVar19[-6] = 0;
                  puVar11[-5] = 0;
                  puVar19[-5] = 0;
                  puVar11 = puVar11 + 0x10;
                  puVar19 = puVar19 + 0x10;
                } while (local_3600 != (int *****)(((int)ppppiVar17 - 0x11U & 0xfffffff0) + 0x10));
              }
              puVar11 = local_2498 + (int)local_3600;
              puVar19 = local_2498 + iVar7 + (int)local_3600;
              do {
                local_3600 = (int *****)((int)local_3600 + 1);
                *puVar19 = 0;
                *puVar11 = 0;
                puVar11 = puVar11 + 1;
                puVar19 = puVar19 + 1;
              } while ((int)local_3600 < (int)ppppiVar17);
            }
            else {
              iVar23 = (int)puVar11 * 0x40000000;
              iVar14 = iVar23 >> 0x1f;
              if (iVar23 < 0) {
                *puVar11 = 0;
                *local_2498 = 0;
              }
              local_3600 = (int *****)(uint)(iVar23 < 0);
              uVar36 = ((int)ppppiVar17 + iVar14) - 2U >> 1;
              puVar26 = (undefined4 *)(local_2498 + (iVar7 - iVar14));
              puVar30 = (undefined4 *)(local_2498 + -iVar14);
              iVar23 = (uVar36 + 1) * 2;
              if (uVar36 - 8 < 0xfffffff6 || uVar36 == 0xfffffffe) {
                uVar40 = 0;
                uVar13 = (uVar36 - 8 & 0xfffffff8) + 8;
                puVar16 = puVar30;
                puVar52 = puVar26;
                do {
                  puVar26 = puVar52 + 8;
                  uVar40 = uVar40 + 8;
                  HintPreloadData(puVar52 + 0x1d);
                  *puVar52 = 0;
                  *puVar16 = 0;
                  puVar52[1] = 0;
                  puVar30 = puVar16 + 8;
                  puVar16[1] = 0;
                  puVar52[2] = 0;
                  puVar16[2] = 0;
                  puVar52[3] = 0;
                  puVar16[3] = 0;
                  puVar52[4] = 0;
                  puVar16[4] = 0;
                  puVar52[5] = 0;
                  puVar16[5] = 0;
                  puVar52[6] = 0;
                  puVar16[6] = 0;
                  puVar52[7] = 0;
                  puVar16[7] = 0;
                  puVar16 = puVar30;
                  puVar52 = puVar26;
                } while (uVar40 != uVar13);
              }
              else {
                uVar13 = 0;
              }
              do {
                uVar13 = uVar13 + 1;
                *puVar26 = 0;
                *puVar30 = 0;
                puVar30 = puVar30 + 1;
                puVar26 = puVar26 + 1;
              } while (uVar13 < uVar36 + 1);
              iVar31 = (int)local_3600 + iVar23;
              if (iVar23 != (int)ppppiVar17 + iVar14) {
                local_2498[iVar7 + iVar31] = 0;
                local_2498[iVar31] = 0;
              }
            }
          }
        }
        else if (0 < (int)ppppiVar17) {
          puVar11 = local_2498 + 2;
          iVar50 = uVar36 * ((int)ppppiVar12 + -2);
          iVar27 = uVar36 * 2 + 4;
          iVar31 = uVar36 + iVar50;
          iVar14 = iVar31 * 2;
          iVar28 = (iVar31 + 2) * 2;
          iVar23 = (iVar50 + 2) * 2;
          bVar54 = SBORROW4(iVar14,iVar23);
          iVar7 = iVar14 + (iVar50 + 2) * -2;
          if (iVar14 < iVar23) {
            bVar54 = SBORROW4(iVar50 * 2,iVar28);
            iVar7 = iVar50 * 2 + (iVar31 + 2) * -2;
          }
          puVar18 = local_2498 + iVar50;
          puVar19 = local_2498 + iVar31;
          if ((puVar19 < puVar11 && 0 < iVar28 ||
              (puVar18 < puVar11 && 0 < iVar23 ||
              (ppppiVar17 < (int ****)0xa ||
              (iVar14 < iVar27 && (int)(uVar36 * 2) < iVar28 || iVar7 < 0 != bVar54)))) ||
              local_2498 + uVar36 < puVar11 && 0 < iVar27) {
            puVar11 = local_2498;
            puVar35 = local_2498 + uVar36;
            do {
              puVar20 = puVar11 + 1;
              *puVar11 = *puVar35;
              *puVar19 = *puVar18;
              puVar11 = puVar20;
              puVar35 = puVar35 + 1;
              puVar19 = puVar19 + 1;
              puVar18 = puVar18 + 1;
            } while (puVar20 != local_2498 + (int)ppppiVar17);
          }
          else {
            iVar14 = (int)(local_2498 + uVar36) * 0x40000000;
            iVar7 = iVar14 >> 0x1f;
            if (iVar14 < 0) {
              *local_2498 = local_2498[uVar36];
              *puVar19 = *puVar18;
            }
            local_3600 = (int *****)(uint)(iVar14 < 0);
            uVar40 = (((int)ppppiVar17 + iVar7) - 2U >> 1) + 1;
            iVar14 = uVar40 * 2;
            uVar13 = 0;
            puVar30 = (undefined4 *)(local_2498 + (iVar31 - iVar7));
            puVar26 = (undefined4 *)(local_2498 + -iVar7);
            puVar16 = (undefined4 *)(local_2498 + (iVar50 - iVar7));
            puVar52 = (undefined4 *)(local_2498 + (uVar36 - iVar7));
            do {
              uVar13 = uVar13 + 1;
              *puVar26 = *puVar52;
              *puVar30 = *puVar16;
              puVar30 = puVar30 + 1;
              puVar26 = puVar26 + 1;
              puVar16 = puVar16 + 1;
              puVar52 = puVar52 + 1;
            } while (uVar13 < uVar40);
            iVar23 = (int)local_3600 + iVar14;
            if (iVar14 != (int)ppppiVar17 + iVar7) {
              local_2498[iVar23] = local_2498[uVar36 + iVar23];
              local_2498[iVar31 + iVar23] = local_2498[iVar50 + iVar23];
            }
          }
        }
      }
      else {
        func_0x00310ff4(apuStack_2df8,"Bayer->Gray demosaicing only supports 8u and 16u types");
        func_0x00310ff4(apuStack_2de0,"cvtColor");
        func_0x00310ff4(apuStack_2dc8,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1804,0xffffff2e,apuStack_2df8,apuStack_2de0,apuStack_2dc8,0x105c);
        FUN_002c01e0(auStack_1804);
        FUN_002bfaa0(auStack_1804);
        if (apuStack_2dc8[0] != auStack_2dc0) {
          operator_delete(apuStack_2dc8[0]);
        }
        if (apuStack_2de0[0] != auStack_2dd8) {
          operator_delete(apuStack_2de0[0]);
        }
        if (apuStack_2df8[0] != auStack_2df0) {
          operator_delete(apuStack_2df8[0]);
        }
      }
      break;
    }
    bVar54 = (param_3 - 0x57 & 0xfffffffd) == 0;
    if (param_3 - 0x56 < 2) {
      piVar51 = (int *)0x1323;
    }
    else {
      param_2 = (int *)0x1323;
      piVar51 = (int *)0x74c;
    }
    iVar7 = local_24b8[1];
    if (param_3 - 0x56 < 2) {
      param_2 = (int *)0x74c;
    }
    if (2 < *local_24b8) {
      iVar14 = auStack_24b0[0] * 2;
      local_361c = (int *****)local_24d0;
      local_3620 = (undefined4 *****)((int)local_2498 + local_2478[0] + 2);
      local_360c = local_24d0 + iVar7 + -3;
      local_35f8 = (undefined2 *)(*local_24b8 + -3);
      do {
        local_3604 = local_24d0 + auStack_24b0[0];
        local_3610 = (int *****)((int)local_3620 + -1);
        if (iVar7 < 3) {
          *(undefined1 *)((int)local_3620 + iVar7 + -3) = 0;
          *(undefined1 *)((int)local_3620 + -2) = 0;
          piVar47 = param_2;
        }
        else {
          pppppiVar21 = local_361c;
          if (bVar54) {
            pppppiVar21 = (int *****)((int)local_361c + 1);
            local_3610 = local_3620;
            *(char *)((int)local_3620 + -1) =
                 (char)((int)piVar51 *
                        ((uint)*(byte *)((int)local_361c + iVar14 + 1) + (uint)*(byte *)pppppiVar21)
                        + (int)param_2 * ((uint)local_3604[2] + (uint)*local_3604) +
                          (uint)local_3604[1] * 0x4b22 + 0x4000 >> 0xf);
          }
          if (pppppiVar21 <= (byte *)((int)local_361c + iVar7 + -4)) {
            pbVar15 = (byte *)((int)pppppiVar21 + iVar14);
            pbVar33 = (byte *)((int)pppppiVar21 + auStack_24b0[0]);
            pbVar24 = (byte *)pppppiVar21;
            pppppiVar22 = local_3610;
            do {
              pbVar34 = pbVar33 + 2;
              *(char *)pppppiVar22 =
                   (char)(((uint)pbVar24[1] + (uint)*pbVar33 + (uint)*pbVar34 + (uint)pbVar15[1]) *
                          0x2591 + (int)piVar51 *
                                   ((uint)*pbVar24 + (uint)pbVar24[2] + (uint)*pbVar15 +
                                   (uint)pbVar15[2]) + (int)param_2 * 4 * (uint)pbVar33[1] + 0x8000
                         >> 0x10);
              pbVar24 = pbVar24 + 2;
              pbVar15 = pbVar15 + 2;
              *(char *)((int)pppppiVar22 + 1) =
                   (char)((int)param_2 * ((uint)pbVar33[1] + (uint)pbVar33[3]) +
                          (int)piVar51 * ((uint)*pbVar24 + (uint)*pbVar15) +
                          (uint)*pbVar34 * 0x4b22 + 0x4000 >> 0xf);
              pbVar33 = pbVar34;
              pppppiVar22 = (int *****)((int)pppppiVar22 + 2);
            } while (pbVar24 <= (byte *)((int)local_361c + iVar7 + -4));
            iVar23 = ((int)(local_360c + 1) - (int)((int)pppppiVar21 + 2) & 0xfffffffeU) + 2;
            local_3610 = (int *****)((int)local_3610 + iVar23);
            pppppiVar21 = (int *****)((int)pppppiVar21 + iVar23);
          }
          if (pppppiVar21 < local_360c + 1) {
            *(char *)local_3610 =
                 (char)(((uint)*(byte *)((int)pppppiVar21 + auStack_24b0[0]) +
                         (uint)*(byte *)((int)pppppiVar21 + 1) +
                         (uint)*(byte *)((int)pppppiVar21 + auStack_24b0[0] + 2) +
                        (uint)*(byte *)((int)pppppiVar21 + iVar14 + 1)) * 0x2591 +
                        (int)piVar51 *
                        ((uint)*(byte *)pppppiVar21 + (uint)*(byte *)((int)pppppiVar21 + 2) +
                         (uint)*(byte *)((int)pppppiVar21 + iVar14) +
                        (uint)*(byte *)((int)pppppiVar21 + iVar14 + 2)) +
                        (int)param_2 * 4 * (uint)*(byte *)((int)pppppiVar21 + auStack_24b0[0] + 1) +
                        0x8000 >> 0x10);
          }
          *(undefined1 *)((int)local_3620 + -2) = *(undefined1 *)((int)local_3620 + -1);
          bVar54 = (bool)(bVar54 ^ 1);
          *(undefined1 *)((int)local_3620 + iVar7 + -3) =
               *(undefined1 *)((int)local_3620 + iVar7 + -4);
          piVar47 = piVar51;
          piVar51 = param_2;
        }
        local_360c = local_360c + auStack_24b0[0];
        local_361c = (int *****)((int)local_361c + auStack_24b0[0]);
        local_3620 = (undefined4 *****)((int)local_3620 + local_2478[0]);
        bVar53 = local_35f8 != (undefined2 *)0x0;
        param_2 = piVar47;
        local_35f8 = (undefined2 *)((int)local_35f8 + -1);
        local_24d0 = local_3604;
      } while (bVar53);
    }
    ppppiVar12 = *local_2480;
    ppppiVar17 = local_2480[1];
    if (2 < (int)ppppiVar12) {
      if ((int)ppppiVar17 < 1) break;
      puVar19 = local_2498 + 2;
      puVar11 = (undefined2 *)((int)local_2498 + local_2478[0]);
      iVar14 = local_2478[0] * ((int)ppppiVar12 + -2);
      iVar31 = local_2478[0] + iVar14;
      iVar23 = iVar14 + 4;
      iVar27 = iVar31 + 4;
      bVar53 = SBORROW4(iVar23,iVar31);
      iVar7 = iVar23 - iVar31;
      bVar54 = iVar23 == iVar31;
      if (iVar31 < iVar23) {
        bVar53 = SBORROW4(iVar27,iVar14);
        iVar7 = iVar27 - iVar14;
        bVar54 = iVar27 == iVar14;
      }
      puVar35 = (undefined2 *)((int)local_2498 + iVar14);
      puVar18 = (undefined2 *)((int)local_2498 + iVar31);
      if ((puVar18 < puVar19 && 0 < iVar27 ||
          (puVar35 < puVar19 && 0 < iVar23 ||
          (ppppiVar17 < (int ****)0xa ||
          (iVar31 < (int)(local_2478[0] + 4) && (int)local_2478[0] < iVar27 ||
          !bVar54 && iVar7 < 0 == bVar53)))) || puVar11 < puVar19 && 0 < (int)(local_2478[0] + 4)) {
        puVar19 = local_2498;
        do {
          puVar20 = (undefined2 *)((int)puVar19 + 1);
          *(undefined1 *)puVar19 = *(undefined1 *)puVar11;
          *(undefined1 *)puVar18 = *(undefined1 *)puVar35;
          puVar18 = (undefined2 *)((int)puVar18 + 1);
          puVar11 = (undefined2 *)((int)puVar11 + 1);
          puVar19 = puVar20;
          puVar35 = (undefined2 *)((int)puVar35 + 1);
        } while (puVar20 != (undefined2 *)((int)ppppiVar17 + (int)local_2498));
        break;
      }
      uVar36 = -(int)puVar11 & 3;
      local_3618 = 0;
      if (uVar36 != 0) {
        *(undefined1 *)local_2498 = *(undefined1 *)puVar11;
        *(undefined1 *)puVar18 = *(undefined1 *)puVar35;
        if (uVar36 != 1) {
          *(undefined1 *)((int)local_2498 + 1) = *(undefined1 *)((int)puVar11 + 1);
          *(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar35 + 1);
          if (uVar36 != 2) {
            local_3618 = 3;
            *(undefined1 *)(local_2498 + 1) = *(undefined1 *)(puVar11 + 1);
            *(undefined1 *)(puVar18 + 1) = *(undefined1 *)(puVar35 + 1);
            goto code_r0x0031d274;
          }
        }
        local_3618 = uVar36;
      }
code_r0x0031d274:
      uVar13 = (((int)ppppiVar17 - uVar36) - 4 >> 2) + 1;
      iVar7 = uVar13 * 4;
      uVar40 = 0;
      puVar30 = (undefined4 *)((int)local_2498 + uVar36 + iVar31);
      puVar26 = (undefined4 *)((int)local_2498 + uVar36);
      puVar16 = (undefined4 *)(local_2478[0] + uVar36 + (int)local_2498);
      local_361c = (int *****)((int)local_2498 + uVar36 + iVar14);
      do {
        uVar40 = uVar40 + 1;
        *puVar26 = *puVar16;
        *puVar30 = *local_361c;
        puVar30 = puVar30 + 1;
        puVar26 = puVar26 + 1;
        puVar16 = puVar16 + 1;
        local_361c = local_361c + 1;
      } while (uVar40 < uVar13);
      iVar23 = local_3618 + iVar7;
      if (iVar7 != (int)ppppiVar17 - uVar36) {
        iVar7 = iVar23 + 1;
        *(undefined1 *)((int)local_2498 + iVar23) = *(undefined1 *)((int)puVar11 + iVar23);
        *(undefined1 *)((int)local_2498 + iVar31 + iVar23) =
             *(undefined1 *)((int)local_2498 + iVar14 + iVar23);
        if (iVar7 < (int)ppppiVar17) {
          iVar23 = iVar23 + 2;
          *(undefined1 *)((int)local_2498 + iVar7) = *(undefined1 *)((int)puVar11 + iVar7);
          *(undefined1 *)((int)local_2498 + iVar31 + iVar7) =
               *(undefined1 *)((int)local_2498 + iVar14 + iVar7);
          if (iVar23 < (int)ppppiVar17) {
            *(undefined1 *)((int)local_2498 + iVar23) = *(undefined1 *)((int)puVar11 + iVar23);
            *(undefined1 *)((int)local_2498 + iVar31 + iVar23) =
                 *(undefined1 *)((int)local_2498 + iVar14 + iVar23);
          }
        }
      }
      break;
    }
    if ((int)ppppiVar17 < 1) break;
    iVar7 = local_2478[0] * ((int)ppppiVar12 + -1);
    puVar11 = (undefined2 *)((int)local_2498 + iVar7);
    if (ppppiVar17 < (int ****)0xd || puVar11 < local_2498 + 2 && 0 < iVar7 + 4) {
      puVar19 = local_2498;
      do {
        *(undefined1 *)puVar11 = 0;
        puVar18 = (undefined2 *)((int)puVar19 + 1);
        *(undefined1 *)puVar19 = 0;
        puVar11 = (undefined2 *)((int)puVar11 + 1);
        puVar19 = puVar18;
      } while (puVar18 != (undefined2 *)((int)ppppiVar17 + (int)local_2498));
      break;
    }
    uVar36 = -(int)puVar11 & 3;
    local_3618 = 0;
    if (uVar36 != 0) {
      *(undefined1 *)puVar11 = 0;
      *(undefined1 *)local_2498 = 0;
      if (uVar36 != 1) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        *(undefined1 *)((int)local_2498 + 1) = 0;
        if (uVar36 != 2) {
          *(undefined1 *)(puVar11 + 1) = 0;
          local_3618 = 3;
          *(undefined1 *)(local_2498 + 1) = 0;
          goto code_r0x0031b89c;
        }
      }
      local_3618 = uVar36;
    }
code_r0x0031b89c:
    puVar30 = (undefined4 *)(uVar36 + iVar7 + (int)local_2498);
    uVar13 = ((int)ppppiVar17 - uVar36) - 4 >> 2;
    puVar26 = (undefined4 *)(uVar36 + (int)local_2498);
    iVar14 = (uVar13 + 1) * 4;
    if (uVar13 - 8 < 0xfffffff6 || uVar13 == 0xfffffffe) {
      uVar39 = 0;
      uVar40 = (uVar13 - 8 & 0xfffffff8) + 8;
      puVar16 = puVar26;
      puVar52 = puVar30;
      do {
        puVar30 = puVar52 + 8;
        uVar39 = uVar39 + 8;
        HintPreloadData(puVar52 + 0x1d);
        *puVar52 = 0;
        *puVar16 = 0;
        puVar52[1] = 0;
        puVar26 = puVar16 + 8;
        puVar16[1] = 0;
        puVar52[2] = 0;
        puVar16[2] = 0;
        puVar52[3] = 0;
        puVar16[3] = 0;
        puVar52[4] = 0;
        puVar16[4] = 0;
        puVar52[5] = 0;
        puVar16[5] = 0;
        puVar52[6] = 0;
        puVar16[6] = 0;
        puVar52[7] = 0;
        puVar16[7] = 0;
        puVar16 = puVar26;
        puVar52 = puVar30;
      } while (uVar39 != uVar40);
    }
    else {
      uVar40 = 0;
    }
    do {
      uVar40 = uVar40 + 1;
      *puVar30 = 0;
      *puVar26 = 0;
      puVar30 = puVar30 + 1;
      puVar26 = puVar26 + 1;
    } while (uVar40 < uVar13 + 1);
    iVar23 = local_3618 + iVar14;
    if (iVar14 != (int)ppppiVar17 - uVar36) {
      puVar9 = (undefined1 *)(iVar23 + 1);
      *(undefined1 *)((int)local_2498 + iVar7 + iVar23) = 0;
      *(undefined1 *)((int)local_2498 + iVar23) = 0;
      if ((int)puVar9 < (int)ppppiVar17) {
        iVar23 = iVar23 + 2;
        ((undefined1 *)((int)local_2498 + (int)puVar9))[iVar7] = 0;
        *(undefined1 *)((int)local_2498 + (int)puVar9) = 0;
        if (iVar23 < (int)ppppiVar17) {
          puVar9 = (undefined1 *)((int)local_2498 + iVar23);
        }
        if (iVar23 < (int)ppppiVar17) {
          puVar9[iVar7] = 0;
        }
        if (iVar23 < (int)ppppiVar17) {
          *(undefined1 *)((int)local_2498 + iVar23) = 0;
        }
      }
    }
    break;
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
    if ((int)param_4 < 1) {
      bVar54 = 3 < param_3 - 0x5e;
      if (bVar54) {
        local_3610 = (int *****)0x3;
      }
      else {
        local_3610 = (int *****)0x4;
      }
      puVar9 = (undefined1 *)(uint)!bVar54;
      if ((param_3 - 0x5d & 0xfffffffb) != 0) goto code_r0x003172d6;
      local_3620 = (undefined4 *****)0x1;
      iVar7 = 0;
    }
    else {
      if ((param_3 - 0x5d & 0xfffffffb) == 0) {
        puVar9 = (undefined1 *)((int)param_4 + -3);
        local_3620 = (undefined4 *****)0x1;
        iVar7 = 0;
        local_3610 = param_4;
      }
      else {
        puVar9 = (undefined1 *)((int)param_4 + -3);
        local_3610 = param_4;
code_r0x003172d6:
        if ((param_3 & 0xfffffffb) == 0x5b) {
          iVar7 = 0;
        }
        else {
          iVar7 = 2;
        }
        local_3620 = (undefined4 *****)(uint)((param_3 - 0x5c & 0xfffffffb) == 0);
      }
      if ((undefined1 *)0x1 < puVar9) {
        func_0x00310ff4(apuStack_2cd8,"dcn == 3 || dcn == 4");
        func_0x00310ff4(apuStack_2cc0,"cvtColor");
        func_0x00310ff4(apuStack_2ca8,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1654,0xffffff29,apuStack_2cd8,apuStack_2cc0,apuStack_2ca8,0x1084);
        FUN_002c01e0(auStack_1654);
        FUN_002bfaa0(auStack_1654);
        if (apuStack_2ca8[0] != auStack_2ca0) {
          operator_delete(apuStack_2ca8[0]);
        }
        if (apuStack_2cc0[0] != auStack_2cb8) {
          operator_delete(apuStack_2cc0[0]);
        }
        if (apuStack_2cd8[0] != auStack_2cd0) {
          operator_delete(apuStack_2cd8[0]);
        }
      }
    }
    if (((int)pppppiVar21 << 0x1f < 0) || ((int)pppppiVar22 % 3 != 0 || uVar36 != 0)) {
      func_0x00310ff4(apuStack_2c90,"sz.width % 2 == 0 && sz.height % 3 == 0 && depth == CV_8U");
      func_0x00310ff4(apuStack_2c78,"cvtColor");
      func_0x00310ff4(apuStack_2c60,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_15e8,0xffffff29,apuStack_2c90,apuStack_2c78,apuStack_2c60,0x1085);
      FUN_002c01e0(auStack_15e8);
      FUN_002bfaa0(auStack_15e8);
      if (apuStack_2c60[0] != auStack_2c58) {
        operator_delete(apuStack_2c60[0]);
      }
      if (apuStack_2c78[0] != auStack_2c70) {
        operator_delete(apuStack_2c78[0]);
      }
      if (apuStack_2c90[0] != auStack_2c88) {
        operator_delete(apuStack_2c90[0]);
      }
    }
    pppppiVar22 = (int *****)(((int)pppppiVar22 << 1) / 3);
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,&local_c34,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_20f0,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_20f0);
    if (piStack_20dc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_20dc);
        iVar14 = *piStack_20dc;
        bVar54 = (bool)hasExclusiveAccess(piStack_20dc);
      } while (!bVar54);
      *piStack_20dc = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 == 1) {
        FUN_0028289c(auStack_20f0);
      }
    }
    iVar14 = 0;
    uStack_20d0 = 0;
    uStack_20d4 = 0;
    uStack_20d8 = 0;
    uStack_20e0 = 0;
    if (0 < iStack_20ec) {
      puVar30 = (undefined4 *)(iStack_20c8 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar14 = iVar14 + 1;
      } while (iVar14 < iStack_20ec);
    }
    piStack_20dc = (int *)0x0;
    if (puStack_20c4 != auStack_20c0) {
      FUN_0027f94c();
    }
    pbVar24 = local_24d0 + auStack_24b0[0] * (int)pppppiVar22;
    iVar7 = (int)local_3610 * 100 + iVar7 * 10 + (int)local_3620;
    if (iVar7 == 0x141) {
      pbStack_25e0 = local_24d0;
      ppuStack_25e8 = &PTR_LAB_0030f9f8_1_00465e18;
      uStack_25d4 = auStack_24b0[0];
      iStack_25d8 = local_249c;
      if (local_24a4 < 3) {
        uVar36 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar36 = 1;
          iVar7 = 0;
        }
        else {
          uVar36 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar36 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar36;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = (int)*pppppiVar21 * uVar36;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      local_c30 = (int *)((int)local_24a0 / 2);
      pppppiStack_25e4 = &ppppiStack_24a8;
      pbStack_25dc = pbVar24;
      if (uVar36 < 0x12c00) {
        local_c34 = (int *****)0x0;
        func_0x003096e0(&ppuStack_25e8);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_25e8);
      }
      ppuStack_25e8 = &PTR_LAB_0030f9f8_1_00465e18;
      FUN_002adfac(&ppuStack_25e8);
    }
    else {
      if (iVar7 < 0x142) {
        if (iVar7 == 0x12d) {
          pbStack_2610 = local_24d0;
          ppuStack_2618 = &PTR_LAB_0030f968_1_00465df0;
          uStack_2604 = auStack_24b0[0];
          iStack_2608 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              uVar36 = 1;
              iVar7 = 0;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          local_c30 = (int *)((int)local_24a0 / 2);
          pppppiStack_2614 = &ppppiStack_24a8;
          pbStack_260c = pbVar24;
          if (uVar36 < 0x12c00) {
            local_c34 = (int *****)0x0;
            func_0x00309220(&ppuStack_2618);
          }
          else {
            local_c34 = (int *****)0x0;
            FUN_002adfb0(0,&local_c34,&ppuStack_2618);
          }
          ppuStack_2618 = &PTR_LAB_0030f968_1_00465df0;
          FUN_002adfac(&ppuStack_2618);
          break;
        }
        if (iVar7 == 0x140) {
          pbStack_25f8 = local_24d0;
          ppuStack_2600 = &PTR_LAB_0030f9b0_1_00465e04;
          uStack_25ec = auStack_24b0[0];
          iStack_25f0 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              uVar36 = 1;
              iVar7 = 0;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          local_c30 = (int *)((int)local_24a0 / 2);
          pppppiStack_25fc = &ppppiStack_24a8;
          pbStack_25f4 = pbVar24;
          if (uVar36 < 0x12c00) {
            local_c34 = (int *****)0x0;
            func_0x00309480(&ppuStack_2600);
          }
          else {
            local_c34 = (int *****)0x0;
            FUN_002adfb0(0,&local_c34,&ppuStack_2600);
          }
          ppuStack_2600 = &PTR_LAB_0030f9b0_1_00465e04;
          FUN_002adfac(&ppuStack_2600);
          break;
        }
        if (iVar7 == 300) {
          ppuStack_2630 = &PTR_LAB_0030f920_1_00465ddc;
          pbStack_2628 = local_24d0;
          uStack_261c = auStack_24b0[0];
          iStack_2620 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              iVar7 = 0;
              uVar36 = 1;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          local_c30 = (int *)((int)local_24a0 / 2);
          pppppiStack_262c = &ppppiStack_24a8;
          pbStack_2624 = pbVar24;
          if (uVar36 < 0x12c00) {
            local_c34 = (int *****)0x0;
            func_0x00308fc0(&ppuStack_2630);
          }
          else {
            local_c34 = (int *****)0x0;
            FUN_002adfb0(0,&local_c34,&ppuStack_2630);
          }
          ppuStack_2630 = &PTR_LAB_0030f920_1_00465ddc;
          FUN_002adfac(&ppuStack_2630);
          break;
        }
      }
      else {
        if (iVar7 == 0x191) {
          pbStack_25b0 = local_24d0;
          ppuStack_25b8 = &PTR_LAB_0030fa88_1_00465e40;
          uStack_25a4 = auStack_24b0[0];
          iStack_25a8 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              uVar36 = 1;
              iVar7 = 0;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          local_c30 = (int *)((int)local_24a0 / 2);
          pppppiStack_25b4 = &ppppiStack_24a8;
          pbStack_25ac = pbVar24;
          if (uVar36 < 0x12c00) {
            local_c34 = (int *****)0x0;
            func_0x00309bbc(&ppuStack_25b8);
          }
          else {
            local_c34 = (int *****)0x0;
            FUN_002adfb0(0,&local_c34,&ppuStack_25b8);
          }
          ppuStack_25b8 = &PTR_LAB_0030fa88_1_00465e40;
          FUN_002adfac(&ppuStack_25b8);
          break;
        }
        if (iVar7 < 0x192) {
          if (iVar7 == 400) {
            pbStack_25c8 = local_24d0;
            ppuStack_25d0 = &PTR_LAB_0030fa40_1_00465e2c;
            uStack_25bc = auStack_24b0[0];
            iStack_25c0 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            local_c30 = (int *)((int)local_24a0 / 2);
            pppppiStack_25cc = &ppppiStack_24a8;
            pbStack_25c4 = pbVar24;
            if (uVar36 < 0x12c00) {
              local_c34 = (int *****)0x0;
              func_0x00309940(&ppuStack_25d0);
            }
            else {
              local_c34 = (int *****)0x0;
              FUN_002adfb0(0,&local_c34,&ppuStack_25d0);
            }
            ppuStack_25d0 = &PTR_LAB_0030fa40_1_00465e2c;
            FUN_002adfac(&ppuStack_25d0);
            break;
          }
        }
        else {
          if (iVar7 == 0x1a4) {
            pbStack_2598 = local_24d0;
            ppuStack_25a0 = &PTR_LAB_0030fad0_1_00465e54;
            uStack_258c = auStack_24b0[0];
            iStack_2590 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            local_c30 = (int *)((int)local_24a0 / 2);
            pppppiStack_259c = &ppppiStack_24a8;
            pbStack_2594 = pbVar24;
            if (uVar36 < 0x12c00) {
              local_c34 = (int *****)0x0;
              func_0x00309e38(&ppuStack_25a0);
            }
            else {
              local_c34 = (int *****)0x0;
              FUN_002adfb0(0,&local_c34,&ppuStack_25a0);
            }
            ppuStack_25a0 = &PTR_LAB_0030fad0_1_00465e54;
            FUN_002adfac(&ppuStack_25a0);
            break;
          }
          if (iVar7 == 0x1a5) {
            pbStack_2580 = local_24d0;
            ppuStack_2588 = &PTR_LAB_0030fb18_1_00465e68;
            uStack_2574 = auStack_24b0[0];
            iStack_2578 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            local_c30 = (int *)((int)local_24a0 / 2);
            pppppiStack_2584 = &ppppiStack_24a8;
            pbStack_257c = pbVar24;
            if (uVar36 < 0x12c00) {
              local_c34 = (int *****)0x0;
              func_0x0030a0b4(&ppuStack_2588);
            }
            else {
              local_c34 = (int *****)0x0;
              FUN_002adfb0(0,&local_c34,&ppuStack_2588);
            }
            ppuStack_2588 = &PTR_LAB_0030fb18_1_00465e68;
            FUN_002adfac(&ppuStack_2588);
            break;
          }
        }
      }
      func_0x00310ff4(apuStack_2c48,"Unknown/unsupported color conversion code");
      func_0x00310ff4(apuStack_2c30,"cvtColor");
      func_0x00310ff4(apuStack_2c18,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_157c,0xffffff32,apuStack_2c48,apuStack_2c30,apuStack_2c18,0x1099);
      FUN_002c01e0(auStack_157c);
      FUN_002bfaa0(auStack_157c);
      if (apuStack_2c18[0] != auStack_2c10) {
        operator_delete(apuStack_2c18[0]);
      }
      if (apuStack_2c30[0] != auStack_2c28) {
        operator_delete(apuStack_2c30[0]);
      }
      if (apuStack_2c48[0] != auStack_2c40) {
        operator_delete(apuStack_2c48[0]);
      }
    }
    break;
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
    if ((int)param_4 < 1) {
      bVar54 = 3 < param_3 - 0x66;
      if (bVar54) {
        local_3610 = (int *****)0x3;
      }
      else {
        local_3610 = (int *****)0x4;
      }
      puVar9 = (undefined1 *)(uint)!bVar54;
      if ((param_3 & 0xfffffffb) == 99) {
        local_3600 = (int *****)0x1;
        local_3620 = (undefined4 *****)0x0;
      }
      else {
        if ((param_3 - 0x65 & 0xfffffffb) != 0) goto code_r0x00315ef0;
        local_3600 = (int *****)((param_3 & 0xfffffffb) - 0x62);
        local_3620 = (undefined4 *****)0x0;
      }
    }
    else {
      puVar9 = (undefined1 *)((int)param_4 + -3);
      if ((param_3 & 0xfffffffb) == 99) {
        local_3620 = (undefined4 *****)0x0;
        local_3610 = param_4;
      }
      else {
        local_3610 = param_4;
        if ((param_3 - 0x65 & 0xfffffffb) == 0) {
          local_3620 = (undefined4 *****)0x0;
        }
        else {
code_r0x00315ef0:
          local_3620 = (undefined4 *****)0x2;
        }
      }
      local_3600 = (int *****)((param_3 & 0xfffffffb) - 0x62);
      if ((undefined1 *)0x1 < puVar9) {
        func_0x00310ff4(apuStack_2c00,"dcn == 3 || dcn == 4");
        func_0x00310ff4(apuStack_2be8,"cvtColor");
        func_0x00310ff4(apuStack_2bd0,
                        "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                       );
        FUN_002bfcc8(auStack_1510,0xffffff29,apuStack_2c00,apuStack_2be8,apuStack_2bd0,0x10a7);
        FUN_002c01e0(auStack_1510);
        FUN_002bfaa0(auStack_1510);
        if (apuStack_2bd0[0] != auStack_2bc8) {
          operator_delete(apuStack_2bd0[0]);
        }
        if (apuStack_2be8[0] != auStack_2be0) {
          operator_delete(apuStack_2be8[0]);
        }
        if (apuStack_2c00[0] != auStack_2bf8) {
          operator_delete(apuStack_2c00[0]);
        }
      }
    }
    if (((int)pppppiVar21 << 0x1f < 0) || ((int)pppppiVar22 % 3 != 0 || uVar36 != 0)) {
      func_0x00310ff4(apuStack_2bb8,"sz.width % 2 == 0 && sz.height % 3 == 0 && depth == CV_8U");
      func_0x00310ff4(apuStack_2ba0,"cvtColor");
      func_0x00310ff4(apuStack_2b88,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_14a4,0xffffff29,apuStack_2bb8,apuStack_2ba0,apuStack_2b88,0x10a8);
      FUN_002c01e0(auStack_14a4);
      FUN_002bfaa0(auStack_14a4);
      if (apuStack_2b88[0] != auStack_2b80) {
        operator_delete(apuStack_2b88[0]);
      }
      if (apuStack_2ba0[0] != auStack_2b98) {
        operator_delete(apuStack_2ba0[0]);
      }
      if (apuStack_2bb8[0] != auStack_2bb0) {
        operator_delete(apuStack_2bb8[0]);
      }
    }
    pppppiVar41 = (int *****)(((int)pppppiVar22 << 1) / 3);
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar41;
    (**(code **)(*param_2 + 0x40))
              (param_2,&local_c34,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(abStack_20b8,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,abStack_20b8);
    if (piStack_20a4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_20a4);
        iVar7 = *piStack_20a4;
        bVar54 = (bool)hasExclusiveAccess(piStack_20a4);
      } while (!bVar54);
      *piStack_20a4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(abStack_20b8);
      }
    }
    iVar7 = 0;
    uStack_2098 = 0;
    uStack_209c = 0;
    uStack_20a0 = 0;
    uStack_20a8 = 0;
    if (0 < iStack_20b4) {
      puVar30 = (undefined4 *)(iStack_2090 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_20b4);
    }
    piStack_20a4 = (int *)0x0;
    if (puStack_208c != auStack_2088) {
      FUN_0027f94c();
    }
    uVar36 = (uint)pppppiVar41 & 3;
    if (-1 < -(int)pppppiVar41) {
      uVar36 = -(-(int)pppppiVar41 & 3U);
    }
    uVar13 = (uint)(uVar36 == 2);
    pbVar24 = abStack_20b8;
    if (local_3600 < 2) {
      pbVar24 = local_24d0 + auStack_24b0[0] * (int)pppppiVar41;
    }
    pbVar15 = local_24d0 +
              auStack_24b0[0] * (((int)pppppiVar22 << 1) / 0xc + (int)pppppiVar41) +
              ((int)uVar36 / 2) * ((int)pppppiVar21 / 2);
    if (local_3600 < 2) {
      uVar36 = 0;
    }
    else {
      uVar36 = uVar13;
      uVar13 = 0;
      pbVar24 = pbVar15;
      pbVar15 = local_24d0 + auStack_24b0[0] * (int)pppppiVar41;
    }
    switch((int)local_3620 + (int)local_3610 * 10) {
    case 0x1e:
      pbStack_2568 = local_24d0;
      ppuStack_2570 = &PTR_LAB_0030fb60_1_00465e7c;
      uStack_2558 = auStack_24b0[0];
      iStack_255c = local_249c;
      if (local_24a4 < 3) {
        uVar40 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar40 = 1;
          iVar7 = 0;
        }
        else {
          uVar40 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar40 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar40;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar40 = (int)*pppppiVar21 * uVar40;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      local_c30 = (int *)((int)local_24a0 / 2);
      pppppiStack_256c = &ppppiStack_24a8;
      pbStack_2564 = pbVar15;
      pbStack_2560 = pbVar24;
      uStack_2554 = uVar13;
      uStack_2550 = uVar36;
      if (uVar40 < 0x12c00) {
        local_c34 = (int *****)0x0;
        FUN_0030a330(&ppuStack_2570);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_2570);
      }
      ppuStack_2570 = &PTR_LAB_0030fb60_1_00465e7c;
      FUN_002adfac(&ppuStack_2570);
      break;
    case 0x20:
      pbStack_2544 = local_24d0;
      ppuStack_254c = &PTR_LAB_0030fba8_1_00465e90;
      uStack_2534 = auStack_24b0[0];
      iStack_2538 = local_249c;
      if (local_24a4 < 3) {
        uVar40 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar40 = 1;
          iVar7 = 0;
        }
        else {
          uVar40 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar40 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar40;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar40 = (int)*pppppiVar21 * uVar40;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      local_c30 = (int *)((int)local_24a0 / 2);
      pppppiStack_2548 = &ppppiStack_24a8;
      pbStack_2540 = pbVar15;
      pbStack_253c = pbVar24;
      uStack_2530 = uVar13;
      uStack_252c = uVar36;
      if (uVar40 < 0x12c00) {
        local_c34 = (int *****)0x0;
        FUN_0030a660(&ppuStack_254c);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_254c);
      }
      ppuStack_254c = &PTR_LAB_0030fba8_1_00465e90;
      FUN_002adfac(&ppuStack_254c);
      break;
    default:
      func_0x00310ff4(apuStack_2b70,"Unknown/unsupported color conversion code");
      func_0x00310ff4(apuStack_2b58,"cvtColor");
      func_0x00310ff4(apuStack_2b40,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1438,0xffffff32,apuStack_2b70,apuStack_2b58,apuStack_2b40,0x10be);
      FUN_002c01e0(auStack_1438);
      FUN_002bfaa0(auStack_1438);
      if (apuStack_2b40[0] != auStack_2b38) {
        operator_delete(apuStack_2b40[0]);
      }
      if (apuStack_2b58[0] != auStack_2b50) {
        operator_delete(apuStack_2b58[0]);
      }
      if (apuStack_2b70[0] != auStack_2b68) {
        operator_delete(apuStack_2b70[0]);
      }
      break;
    case 0x28:
      pbStack_2520 = local_24d0;
      ppuStack_2528 = &PTR_LAB_0030fbf0_1_00465ea4;
      uStack_2510 = auStack_24b0[0];
      iStack_2514 = local_249c;
      if (local_24a4 < 3) {
        uVar40 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar40 = 1;
          iVar7 = 0;
        }
        else {
          uVar40 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar40 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar40;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar40 = (int)*pppppiVar21 * uVar40;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      local_c30 = (int *)((int)local_24a0 / 2);
      pppppiStack_2524 = &ppppiStack_24a8;
      pbStack_251c = pbVar15;
      pbStack_2518 = pbVar24;
      uStack_250c = uVar13;
      uStack_2508 = uVar36;
      if (uVar40 < 0x12c00) {
        local_c34 = (int *****)0x0;
        FUN_0030a990(&ppuStack_2528);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_2528);
      }
      ppuStack_2528 = &PTR_LAB_0030fbf0_1_00465ea4;
      FUN_002adfac(&ppuStack_2528);
      break;
    case 0x2a:
      pbStack_24fc = local_24d0;
      ppuStack_2504 = &PTR_LAB_0030fc38_1_00465eb8;
      uStack_24ec = auStack_24b0[0];
      iStack_24f0 = local_249c;
      if (local_24a4 < 3) {
        uVar40 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar40 = 1;
          iVar7 = 0;
        }
        else {
          uVar40 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar40 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar40;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar40 = (int)*pppppiVar21 * uVar40;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      local_c30 = (int *)((int)local_24a0 / 2);
      pppppiStack_2500 = &ppppiStack_24a8;
      pbStack_24f8 = pbVar15;
      pbStack_24f4 = pbVar24;
      uStack_24e8 = uVar13;
      uStack_24e4 = uVar36;
      if (uVar40 < 0x12c00) {
        local_c34 = (int *****)0x0;
        FUN_0030ace0(&ppuStack_2504);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_2504);
      }
      ppuStack_2504 = &PTR_LAB_0030fc38_1_00465eb8;
      FUN_002adfac(&ppuStack_2504);
    }
    break;
  case 0x6a:
    if ((int)param_4 < 2) {
      local_3610 = (int *****)0x1;
    }
    else {
      func_0x00310ff4(apuStack_2b28,"dcn == 1");
      func_0x00310ff4(apuStack_2b10,"cvtColor");
      func_0x00310ff4(apuStack_2af8,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_13cc,0xffffff29,apuStack_2b28,apuStack_2b10,apuStack_2af8,0x10c6);
      FUN_002c01e0(auStack_13cc);
      FUN_002bfaa0(auStack_13cc);
      if (apuStack_2af8[0] != auStack_2af0) {
        operator_delete(apuStack_2af8[0]);
      }
      if (apuStack_2b10[0] != auStack_2b08) {
        operator_delete(apuStack_2b10[0]);
      }
      local_3610 = param_4;
      if (apuStack_2b28[0] != auStack_2b20) {
        operator_delete(apuStack_2b28[0]);
      }
    }
    if (((int)pppppiVar21 << 0x1f < 0) || ((int)pppppiVar22 % 3 != 0 || uVar36 != 0)) {
      func_0x00310ff4(apuStack_2ae0,"sz.width % 2 == 0 && sz.height % 3 == 0 && depth == CV_8U");
      func_0x00310ff4(apuStack_2ac8,"cvtColor");
      func_0x00310ff4(apuStack_2ab0,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1360,0xffffff29,apuStack_2ae0,apuStack_2ac8,apuStack_2ab0,0x10c7);
      FUN_002c01e0(auStack_1360);
      FUN_002bfaa0(auStack_1360);
      if (apuStack_2ab0[0] != auStack_2aa8) {
        operator_delete(apuStack_2ab0[0]);
      }
      if (apuStack_2ac8[0] != auStack_2ac0) {
        operator_delete(apuStack_2ac8[0]);
      }
      if (apuStack_2ae0[0] != auStack_2ad8) {
        operator_delete(apuStack_2ae0[0]);
      }
    }
    pppppiVar22 = (int *****)(((int)pppppiVar22 << 1) / 3);
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,&local_c34,uVar36 + (int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2080,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2080);
    if (piStack_206c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_206c);
        iVar7 = *piStack_206c;
        bVar54 = (bool)hasExclusiveAccess(piStack_206c);
      } while (!bVar54);
      *piStack_206c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2080);
      }
    }
    iVar7 = 0;
    uStack_2060 = 0;
    uStack_2064 = 0;
    uStack_2068 = 0;
    uStack_2070 = 0;
    if (0 < iStack_207c) {
      puVar30 = (undefined4 *)(iStack_2058 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_207c);
    }
    piStack_206c = (int *)0x0;
    if (puStack_2054 != auStack_2050) {
      FUN_0027f94c();
    }
    aiStack_3558[1] = 0;
    uStack_354c = 0x80000000;
    uStack_3548 = 0x7fffffff;
    pppppiStack_3550 = pppppiVar22;
    FUN_0028bb14(auStack_2048,&ppppiStack_24e0,aiStack_3558 + 1,&uStack_354c);
    FUN_002829f4(&local_c34,&ppppiStack_24a8);
    FUN_0029c588(auStack_2048,&local_c34);
    if (piStack_2034 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_2034);
        iVar7 = *piStack_2034;
        bVar54 = (bool)hasExclusiveAccess(piStack_2034);
      } while (!bVar54);
      *piStack_2034 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2048);
      }
    }
    iVar7 = 0;
    uStack_2028 = 0;
    uStack_202c = 0;
    uStack_2030 = 0;
    uStack_2038 = 0;
    if (0 < iStack_2044) {
      puVar30 = (undefined4 *)(iStack_2020 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_2044);
    }
    piStack_2034 = (int *)0x0;
    if (puStack_201c != auStack_2018) {
      FUN_0027f94c();
    }
    break;
  case 0x6b:
  case 0x6c:
  case 0x6f:
  case 0x70:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    if ((int)param_4 < 1) {
      bVar54 = 0x76 < param_3;
      if (param_3 != 0x77) {
        bVar54 = param_3 != 0x6f;
      }
      if (!bVar54 || (param_3 == 0x77 || param_3 == 0x70)) {
        puVar9 = (undefined1 *)0x1;
        local_3610 = (int *****)0x4;
      }
      else {
        bVar54 = 2 < param_3 - 0x78;
        if (bVar54) {
          local_3610 = (int *****)0x3;
        }
        else {
          local_3610 = (int *****)0x4;
        }
        puVar9 = (undefined1 *)(uint)!bVar54;
      }
    }
    else {
      puVar9 = (undefined1 *)((int)param_4 + -3);
      local_3610 = param_4;
    }
    if ((param_3 - 0x6c & 0xfffffffb) == 0) {
      local_3600 = (int *****)0x0;
    }
    else if (((param_3 & 0xfffffffd) - 0x74 & 0xfffffffb) == 0) {
      local_3600 = (int *****)0x0;
    }
    else {
      local_3600 = (int *****)0xc8;
    }
    if ((undefined1 *)0x1 < puVar9) {
      func_0x00310ff4(apuStack_2978,"dcn == 3 || dcn == 4");
      func_0x00310ff4(apuStack_2960,"cvtColor");
      func_0x00310ff4(apuStack_2948,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1144,0xffffff29,apuStack_2978,apuStack_2960,apuStack_2948,0x10f6);
      FUN_002c01e0(auStack_1144);
      FUN_002bfaa0(auStack_1144);
      if (apuStack_2948[0] != auStack_2940) {
        operator_delete(apuStack_2948[0]);
      }
      if (apuStack_2960[0] != auStack_2958) {
        operator_delete(apuStack_2960[0]);
      }
      if (apuStack_2978[0] != auStack_2970) {
        operator_delete(apuStack_2978[0]);
      }
    }
    if (pppppiVar41 == (int *****)0x2) {
      uVar36 = (uint)puVar30 & 1;
    }
    else {
      uVar36 = 0;
    }
    if (uVar36 == 0) {
      func_0x00310ff4(apuStack_2930,"scn == 2 && depth == CV_8U");
      func_0x00310ff4(apuStack_2918,"cvtColor");
      func_0x00310ff4(apuStack_2900,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_10d8,0xffffff29,apuStack_2930,apuStack_2918,apuStack_2900,0x10f7);
      FUN_002c01e0(auStack_10d8);
      FUN_002bfaa0(auStack_10d8);
      if (apuStack_2900[0] != auStack_28f8) {
        operator_delete(apuStack_2900[0]);
      }
      if (apuStack_2918[0] != auStack_2910) {
        operator_delete(apuStack_2918[0]);
      }
      if (apuStack_2930[0] != auStack_2928) {
        operator_delete(apuStack_2930[0]);
      }
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))
              (param_2,&local_c34,(int)((int)local_3610 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_1fd8,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_1fd8);
    if (piStack_1fc4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_1fc4);
        iVar7 = *piStack_1fc4;
        bVar54 = (bool)hasExclusiveAccess(piStack_1fc4);
      } while (!bVar54);
      *piStack_1fc4 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_1fd8);
      }
    }
    iVar7 = 0;
    uStack_1fb8 = 0;
    uStack_1fbc = 0;
    uStack_1fc0 = 0;
    uStack_1fc8 = 0;
    if (0 < iStack_1fd4) {
      puVar30 = (undefined4 *)(iStack_1fb0 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_1fd4);
    }
    piStack_1fc4 = (int *)0x0;
    if (puStack_1fac != auStack_1fa8) {
      FUN_0027f94c();
    }
    iVar7 = (int)local_3610 * 1000 + (int)local_3600 +
            (uint)((param_3 - 0x75 & 0xfffffffb) < 2) * 10 +
            (uint)((param_3 - 0x6b & 0xfffffffb) < 2);
    if (iVar7 == 0xc8b) {
      ppuStack_3314 = &PTR_LAB_0030ff08_1_00465f80;
      pbStack_330c = local_24d0;
      uStack_3304 = auStack_24b0[0];
      iStack_3308 = local_249c;
      if (local_24a4 < 3) {
        uVar36 = local_249c * (int)local_24a0;
      }
      else {
        if (local_24a4 < 9) {
          uVar36 = 1;
          iVar7 = 0;
        }
        else {
          uVar36 = 1;
          iVar7 = 0;
          pppppiVar21 = local_2480 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(pppppiVar21);
            uVar36 = (int)pppppiVar21[-0x16] *
                     (int)pppppiVar21[-0x17] *
                     (int)pppppiVar21[-0x18] *
                     (int)pppppiVar21[-0x19] *
                     (int)pppppiVar21[-0x1a] *
                     (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] *
                     uVar36;
            pppppiVar21 = pppppiVar21 + 8;
          } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
        }
        pppppiVar21 = local_2480 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = (int)*pppppiVar21 * uVar36;
          pppppiVar21 = pppppiVar21 + 1;
        } while (iVar7 < local_24a4);
      }
      pppppiStack_3310 = &ppppiStack_24a8;
      if (uVar36 < 0x12c00) {
        local_c30 = (int *)local_24a0;
        local_c34 = (int *****)0x0;
        func_0x0030bfe4(&ppuStack_3314,&local_c34);
      }
      else {
        local_c34 = (int *****)0x0;
        local_c30 = (int *)local_24a0;
        FUN_002adfb0(0,&local_c34,&ppuStack_3314);
      }
      ppuStack_3314 = &PTR_LAB_0030ff08_1_00465f80;
      FUN_002adfac(&ppuStack_3314);
    }
    else {
      if (iVar7 < 0xc8c) {
        if (iVar7 == 0xbc3) {
          ppuStack_3364 = &PTR_LAB_0030fde8_1_00465f30;
          pbStack_335c = local_24d0;
          uStack_3354 = auStack_24b0[0];
          iStack_3358 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              uVar36 = 1;
              iVar7 = 0;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          pppppiStack_3360 = &ppppiStack_24a8;
          if (uVar36 < 0x12c00) {
            local_c30 = (int *)local_24a0;
            local_c34 = (int *****)0x0;
            func_0x0030b9f4(&ppuStack_3364,&local_c34);
          }
          else {
            local_c34 = (int *****)0x0;
            local_c30 = (int *)local_24a0;
            FUN_002adfb0(0,&local_c34,&ppuStack_3364);
          }
          ppuStack_3364 = &PTR_LAB_0030fde8_1_00465f30;
          FUN_002adfac(&ppuStack_3364);
          break;
        }
        if (iVar7 < 0xbc4) {
          if (iVar7 == 0xbb9) {
            ppuStack_338c = &PTR_LAB_0030fd58_1_00465f08;
            pbStack_3384 = local_24d0;
            uStack_337c = auStack_24b0[0];
            iStack_3380 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_3388 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030b6fc(&ppuStack_338c,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_338c);
            }
            ppuStack_338c = &PTR_LAB_0030fd58_1_00465f08;
            FUN_002adfac(&ppuStack_338c);
            break;
          }
          if (iVar7 == 0xbc2) {
            ppuStack_3378 = &PTR_LAB_0030fda0_1_00465f1c;
            pbStack_3370 = local_24d0;
            uStack_3368 = auStack_24b0[0];
            iStack_336c = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_3374 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030b878(&ppuStack_3378,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_3378);
            }
            ppuStack_3378 = &PTR_LAB_0030fda0_1_00465f1c;
            FUN_002adfac(&ppuStack_3378);
            break;
          }
          if (iVar7 == 3000) {
            ppuStack_33a0 = &PTR_LAB_0030fd10_1_00465ef4;
            pbStack_3398 = local_24d0;
            uStack_3390 = auStack_24b0[0];
            iStack_3394 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_339c = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030b580(&ppuStack_33a0,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_33a0);
            }
            ppuStack_33a0 = &PTR_LAB_0030fd10_1_00465ef4;
            FUN_002adfac(&ppuStack_33a0);
            break;
          }
        }
        else {
          if (iVar7 == 0xc81) {
            ppuStack_333c = &PTR_LAB_0030fe78_1_00465f58;
            pbStack_3334 = local_24d0;
            uStack_332c = auStack_24b0[0];
            iStack_3330 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_3338 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030bcec(&ppuStack_333c,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_333c);
            }
            ppuStack_333c = &PTR_LAB_0030fe78_1_00465f58;
            FUN_002adfac(&ppuStack_333c);
            break;
          }
          if (iVar7 == 0xc8a) {
            ppuStack_3328 = &PTR_LAB_0030fec0_1_00465f6c;
            pbStack_3320 = local_24d0;
            uStack_3318 = auStack_24b0[0];
            iStack_331c = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_3324 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030be68(&ppuStack_3328,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_3328);
            }
            ppuStack_3328 = &PTR_LAB_0030fec0_1_00465f6c;
            FUN_002adfac(&ppuStack_3328);
            break;
          }
          if (iVar7 == 0xc80) {
            ppuStack_3350 = &PTR_LAB_0030fe30_1_00465f44;
            pbStack_3348 = local_24d0;
            uStack_3340 = auStack_24b0[0];
            iStack_3344 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_334c = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030bb70(&ppuStack_3350,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_3350);
            }
            ppuStack_3350 = &PTR_LAB_0030fe30_1_00465f44;
            FUN_002adfac(&ppuStack_3350);
            break;
          }
        }
      }
      else {
        if (iVar7 == 0xfab) {
          uStack_32c4 = 0x465fd0;
          pbStack_32bc = local_24d0;
          uStack_32b4 = auStack_24b0[0];
          iStack_32b8 = local_249c;
          if (local_24a4 < 3) {
            uVar36 = local_249c * (int)local_24a0;
          }
          else {
            if (local_24a4 < 9) {
              uVar36 = 1;
              iVar7 = 0;
            }
            else {
              uVar36 = 1;
              iVar7 = 0;
              pppppiVar21 = local_2480 + 0x1d;
              do {
                iVar7 = iVar7 + 8;
                HintPreloadData(pppppiVar21);
                uVar36 = (int)pppppiVar21[-0x16] *
                         (int)pppppiVar21[-0x17] *
                         (int)pppppiVar21[-0x18] *
                         (int)pppppiVar21[-0x19] *
                         (int)pppppiVar21[-0x1a] *
                         (int)pppppiVar21[-0x1b] * (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d]
                         * uVar36;
                pppppiVar21 = pppppiVar21 + 8;
              } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
            }
            pppppiVar21 = local_2480 + iVar7;
            do {
              iVar7 = iVar7 + 1;
              uVar36 = (int)*pppppiVar21 * uVar36;
              pppppiVar21 = pppppiVar21 + 1;
            } while (iVar7 < local_24a4);
          }
          pppppiStack_32c0 = &ppppiStack_24a8;
          if (uVar36 < 0x12c00) {
            local_c30 = (int *)local_24a0;
            local_c34 = (int *****)0x0;
            func_0x0030c604(&uStack_32c4,&local_c34);
          }
          else {
            local_c34 = (int *****)0x0;
            local_c30 = (int *)local_24a0;
            FUN_002adfb0(0,&local_c34,&uStack_32c4);
          }
          uStack_32c4 = 0x465fd0;
          FUN_002adfac(&uStack_32c4);
          break;
        }
        if (iVar7 < 0xfac) {
          if (iVar7 == 0xfa1) {
            ppuStack_32ec = &PTR_LAB_0030ff98_1_00465fa8;
            pbStack_32e4 = local_24d0;
            uStack_32dc = auStack_24b0[0];
            iStack_32e0 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_32e8 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030c2ec(&ppuStack_32ec,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_32ec);
            }
            ppuStack_32ec = &PTR_LAB_0030ff98_1_00465fa8;
            FUN_002adfac(&ppuStack_32ec);
            break;
          }
          if (iVar7 == 0xfaa) {
            ppuStack_32d8 = &PTR_LAB_0030ffe0_1_00465fbc;
            pbStack_32d0 = local_24d0;
            uStack_32c8 = auStack_24b0[0];
            iStack_32cc = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_32d4 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030c478(&ppuStack_32d8,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_32d8);
            }
            ppuStack_32d8 = &PTR_LAB_0030ffe0_1_00465fbc;
            FUN_002adfac(&ppuStack_32d8);
            break;
          }
          if (iVar7 == 4000) {
            ppuStack_3300 = &PTR_LAB_0030ff50_1_00465f94;
            pbStack_32f8 = local_24d0;
            uStack_32f0 = auStack_24b0[0];
            iStack_32f4 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_32fc = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030c160(&ppuStack_3300,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_3300);
            }
            ppuStack_3300 = &PTR_LAB_0030ff50_1_00465f94;
            FUN_002adfac(&ppuStack_3300);
            break;
          }
        }
        else {
          if (iVar7 == 0x1069) {
            ppuStack_329c = &PTR_LAB_003100b8_1_00465ff8;
            pbStack_3294 = local_24d0;
            uStack_328c = auStack_24b0[0];
            iStack_3290 = local_249c;
            if (local_24a4 < 3) {
              uVar36 = local_249c * (int)local_24a0;
            }
            else {
              if (local_24a4 < 9) {
                uVar36 = 1;
                iVar7 = 0;
              }
              else {
                uVar36 = 1;
                iVar7 = 0;
                pppppiVar21 = local_2480 + 0x1d;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pppppiVar21);
                  uVar36 = (int)pppppiVar21[-0x16] *
                           (int)pppppiVar21[-0x17] *
                           (int)pppppiVar21[-0x18] *
                           (int)pppppiVar21[-0x19] *
                           (int)pppppiVar21[-0x1a] *
                           (int)pppppiVar21[-0x1b] *
                           (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                  pppppiVar21 = pppppiVar21 + 8;
                } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
              }
              pppppiVar21 = local_2480 + iVar7;
              do {
                iVar7 = iVar7 + 1;
                uVar36 = (int)*pppppiVar21 * uVar36;
                pppppiVar21 = pppppiVar21 + 1;
              } while (iVar7 < local_24a4);
            }
            pppppiStack_3298 = &ppppiStack_24a8;
            if (uVar36 < 0x12c00) {
              local_c30 = (int *)local_24a0;
              local_c34 = (int *****)0x0;
              func_0x0030c91c(&ppuStack_329c,&local_c34);
            }
            else {
              local_c34 = (int *****)0x0;
              local_c30 = (int *)local_24a0;
              FUN_002adfb0(0,&local_c34,&ppuStack_329c);
            }
            ppuStack_329c = &PTR_LAB_003100b8_1_00465ff8;
            FUN_002adfac(&ppuStack_329c);
            break;
          }
          if (iVar7 < 0x106a) {
            if (iVar7 == 0x1068) {
              ppuStack_32b0 = &PTR_LAB_00310070_1_00465fe4;
              pbStack_32a8 = local_24d0;
              uStack_32a0 = auStack_24b0[0];
              iStack_32a4 = local_249c;
              if (local_24a4 < 3) {
                uVar36 = local_249c * (int)local_24a0;
              }
              else {
                if (local_24a4 < 9) {
                  uVar36 = 1;
                  iVar7 = 0;
                }
                else {
                  iVar7 = 0;
                  uVar36 = 1;
                  pppppiVar21 = local_2480 + 0x1d;
                  do {
                    iVar7 = iVar7 + 8;
                    HintPreloadData(pppppiVar21);
                    uVar36 = (int)pppppiVar21[-0x16] *
                             (int)pppppiVar21[-0x17] *
                             (int)pppppiVar21[-0x18] *
                             (int)pppppiVar21[-0x19] *
                             (int)pppppiVar21[-0x1a] *
                             (int)pppppiVar21[-0x1b] *
                             (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                    pppppiVar21 = pppppiVar21 + 8;
                  } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
                }
                pppppiVar21 = local_2480 + iVar7;
                do {
                  iVar7 = iVar7 + 1;
                  uVar36 = (int)*pppppiVar21 * uVar36;
                  pppppiVar21 = pppppiVar21 + 1;
                } while (iVar7 < local_24a4);
              }
              pppppiStack_32ac = &ppppiStack_24a8;
              if (uVar36 < 0x12c00) {
                local_c30 = (int *)local_24a0;
                local_c34 = (int *****)0x0;
                func_0x0030c790(&ppuStack_32b0,&local_c34);
              }
              else {
                local_c34 = (int *****)0x0;
                local_c30 = (int *)local_24a0;
                FUN_002adfb0(0,&local_c34,&ppuStack_32b0);
              }
              ppuStack_32b0 = &PTR_LAB_00310070_1_00465fe4;
              FUN_002adfac(&ppuStack_32b0);
              break;
            }
          }
          else {
            if (iVar7 == 0x1072) {
              ppuStack_3288 = &PTR_LAB_00310100_1_0046600c;
              pbStack_3280 = local_24d0;
              uStack_3278 = auStack_24b0[0];
              iStack_327c = local_249c;
              if (local_24a4 < 3) {
                uVar36 = local_249c * (int)local_24a0;
              }
              else {
                if (local_24a4 < 9) {
                  uVar36 = 1;
                  iVar7 = 0;
                }
                else {
                  uVar36 = 1;
                  iVar7 = 0;
                  pppppiVar21 = local_2480 + 0x1d;
                  do {
                    iVar7 = iVar7 + 8;
                    HintPreloadData(pppppiVar21);
                    uVar36 = (int)pppppiVar21[-0x16] *
                             (int)pppppiVar21[-0x17] *
                             (int)pppppiVar21[-0x18] *
                             (int)pppppiVar21[-0x19] *
                             (int)pppppiVar21[-0x1a] *
                             (int)pppppiVar21[-0x1b] *
                             (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                    pppppiVar21 = pppppiVar21 + 8;
                  } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
                }
                pppppiVar21 = local_2480 + iVar7;
                do {
                  iVar7 = iVar7 + 1;
                  uVar36 = (int)*pppppiVar21 * uVar36;
                  pppppiVar21 = pppppiVar21 + 1;
                } while (iVar7 < local_24a4);
              }
              pppppiStack_3284 = &ppppiStack_24a8;
              if (uVar36 < 0x12c00) {
                local_c30 = (int *)local_24a0;
                local_c34 = (int *****)0x0;
                func_0x0030caa8(&ppuStack_3288,&local_c34);
              }
              else {
                local_c34 = (int *****)0x0;
                local_c30 = (int *)local_24a0;
                FUN_002adfb0(0,&local_c34,&ppuStack_3288);
              }
              ppuStack_3288 = &PTR_LAB_00310100_1_0046600c;
              FUN_002adfac(&ppuStack_3288);
              break;
            }
            if (iVar7 == 0x1073) {
              ppuStack_3274 = &PTR_LAB_00310148_1_00466020;
              pbStack_326c = local_24d0;
              uStack_3264 = auStack_24b0[0];
              iStack_3268 = local_249c;
              if (local_24a4 < 3) {
                uVar36 = local_249c * (int)local_24a0;
              }
              else {
                if (local_24a4 < 9) {
                  uVar36 = 1;
                  iVar7 = 0;
                }
                else {
                  uVar36 = 1;
                  iVar7 = 0;
                  pppppiVar21 = local_2480 + 0x1d;
                  do {
                    iVar7 = iVar7 + 8;
                    HintPreloadData(pppppiVar21);
                    uVar36 = (int)pppppiVar21[-0x16] *
                             (int)pppppiVar21[-0x17] *
                             (int)pppppiVar21[-0x18] *
                             (int)pppppiVar21[-0x19] *
                             (int)pppppiVar21[-0x1a] *
                             (int)pppppiVar21[-0x1b] *
                             (int)pppppiVar21[-0x1c] * (int)pppppiVar21[-0x1d] * uVar36;
                    pppppiVar21 = pppppiVar21 + 8;
                  } while (iVar7 != (local_24a4 - 9U & 0xfffffff8) + 8);
                }
                pppppiVar21 = local_2480 + iVar7;
                do {
                  iVar7 = iVar7 + 1;
                  uVar36 = (int)*pppppiVar21 * uVar36;
                  pppppiVar21 = pppppiVar21 + 1;
                } while (iVar7 < local_24a4);
              }
              pppppiStack_3270 = &ppppiStack_24a8;
              if (uVar36 < 0x12c00) {
                local_c30 = (int *)local_24a0;
                local_c34 = (int *****)0x0;
                func_0x0030cc34(&ppuStack_3274,&local_c34);
              }
              else {
                local_c34 = (int *****)0x0;
                local_c30 = (int *)local_24a0;
                FUN_002adfb0(0,&local_c34,&ppuStack_3274);
              }
              ppuStack_3274 = &PTR_LAB_00310148_1_00466020;
              FUN_002adfac(&ppuStack_3274);
              break;
            }
          }
        }
      }
      func_0x00310ff4(apuStack_28e8,"Unknown/unsupported color conversion code");
      func_0x00310ff4(apuStack_28d0,"cvtColor");
      func_0x00310ff4(apuStack_28b8,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_106c,0xffffff32,apuStack_28e8,apuStack_28d0,apuStack_28b8,0x110e);
      FUN_002c01e0(auStack_106c);
      FUN_002bfaa0(auStack_106c);
      if (apuStack_28b8[0] != auStack_28b0) {
        operator_delete(apuStack_28b8[0]);
      }
      if (apuStack_28d0[0] != auStack_28c8) {
        operator_delete(apuStack_28d0[0]);
      }
      if (apuStack_28e8[0] != auStack_28e0) {
        operator_delete(apuStack_28e8[0]);
      }
    }
    break;
  case 0x7b:
  case 0x7c:
    if (1 < (int)param_4) {
      func_0x00310ff4(apuStack_28a0,"dcn == 1");
      func_0x00310ff4(apuStack_2888,"cvtColor");
      func_0x00310ff4(apuStack_2870,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1000,0xffffff29,apuStack_28a0,apuStack_2888,apuStack_2870,0x1116);
      FUN_002c01e0(auStack_1000);
      FUN_002bfaa0(auStack_1000);
      if (apuStack_2870[0] != auStack_2868) {
        operator_delete(apuStack_2870[0]);
      }
      if (apuStack_2888[0] != auStack_2880) {
        operator_delete(apuStack_2888[0]);
      }
      if (apuStack_28a0[0] != auStack_2898) {
        operator_delete(apuStack_28a0[0]);
      }
    }
    if (pppppiVar41 == (int *****)0x2) {
      uVar36 = (uint)puVar30 & 1;
    }
    else {
      uVar36 = 0;
    }
    if (uVar36 == 0) {
      func_0x00310ff4(apuStack_2858,"scn == 2 && depth == CV_8U");
      func_0x00310ff4(apuStack_2840,"cvtColor");
      func_0x00310ff4(apuStack_2828,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_f94,0xffffff29,apuStack_2858,apuStack_2840,apuStack_2828,0x1117);
      FUN_002c01e0(auStack_f94);
      FUN_002bfaa0(auStack_f94);
      if (apuStack_2828[0] != auStack_2820) {
        operator_delete(apuStack_2828[0]);
      }
      if (apuStack_2840[0] != auStack_2838) {
        operator_delete(apuStack_2840[0]);
      }
      if (apuStack_2858[0] != auStack_2850) {
        operator_delete(apuStack_2858[0]);
      }
    }
    func_0x0027e4a0(param_1,param_2,param_3 == 0x7b);
    break;
  case 0x7d:
    if ((int)param_4 < 1) {
      if (pppppiVar41 == (int *****)0x4) goto code_r0x0031af88;
      local_3610 = (int *****)0x4;
code_r0x003166fc:
      func_0x00310ff4(apuStack_2810,"scn == 4 && dcn == 4");
      func_0x00310ff4(apuStack_27f8,"cvtColor");
      func_0x00310ff4(apuStack_27e0,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_f28,0xffffff29,apuStack_2810,apuStack_27f8,apuStack_27e0,0x111f);
      FUN_002c01e0(auStack_f28);
      FUN_002bfaa0(auStack_f28);
      if (apuStack_27e0[0] != auStack_27d8) {
        operator_delete(apuStack_27e0[0]);
      }
      if (apuStack_27f8[0] != auStack_27f0) {
        operator_delete(apuStack_27f8[0]);
      }
      if (apuStack_2810[0] != auStack_2808) {
        operator_delete(apuStack_2810[0]);
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    else {
      local_3610 = param_4;
      if (!(param_4 == (int *****)0x4 && pppppiVar41 == (int *****)0x4)) goto code_r0x003166fc;
code_r0x0031af88:
      iVar7 = 0x18;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_1fa0,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_1fa0);
    uVar8 = extraout_s1_08;
    if (piStack_1f8c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_1f8c);
        iVar7 = *piStack_1f8c;
        bVar54 = (bool)hasExclusiveAccess(piStack_1f8c);
      } while (!bVar54);
      *piStack_1f8c = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_1fa0);
        uVar8 = extraout_s1_09;
      }
    }
    iVar7 = 0;
    uStack_1f80 = 0;
    uStack_1f84 = 0;
    uStack_1f88 = 0;
    uStack_1f90 = 0;
    if (0 < iStack_1f9c) {
      puVar30 = (undefined4 *)(iStack_1f78 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_1f9c);
    }
    piStack_1f8c = (int *)0x0;
    if (puStack_1f74 != auStack_1f70) {
      FUN_0027f94c();
      uVar8 = extraout_s1_10;
    }
    if (uVar36 == 0) {
      fStack_33f8 = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_00310190_1_00466034;
      local_c2c[1] = (int *****)apppppiStack_ca0;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_33fc = uVar36;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_33fc,&local_c34);
      local_c34 = (int *****)&PTR_LAB_00310190_1_00466034;
      FUN_002adfac(&local_c34);
    }
    else {
      func_0x00310ff4(apuStack_27c8,"Unsupported image depth");
      func_0x00310ff4(apuStack_27b0,"cvtColor");
      func_0x00310ff4(apuStack_2798,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_ebc,0xfffffffb,apuStack_27c8,apuStack_27b0,apuStack_2798,0x1128);
      FUN_002c01e0(auStack_ebc);
      FUN_002bfaa0(auStack_ebc);
      if (apuStack_2798[0] != auStack_2790) {
        operator_delete(apuStack_2798[0]);
      }
      if (apuStack_27b0[0] != auStack_27a8) {
        operator_delete(apuStack_27b0[0]);
      }
      if (apuStack_27c8[0] != auStack_27c0) {
        operator_delete(apuStack_27c8[0]);
      }
    }
    break;
  case 0x7e:
    if ((int)param_4 < 1) {
      if (pppppiVar41 == (int *****)0x4) goto code_r0x0031ae02;
      local_3610 = (int *****)0x4;
code_r0x00315d22:
      func_0x00310ff4(apuStack_2780,"scn == 4 && dcn == 4");
      func_0x00310ff4(apuStack_2768,"cvtColor");
      func_0x00310ff4(apuStack_2750,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_e50,0xffffff29,apuStack_2780,apuStack_2768,apuStack_2750,0x112f);
      FUN_002c01e0(auStack_e50);
      FUN_002bfaa0(auStack_e50);
      if (apuStack_2750[0] != auStack_2748) {
        operator_delete(apuStack_2750[0]);
      }
      if (apuStack_2768[0] != auStack_2760) {
        operator_delete(apuStack_2768[0]);
      }
      if (apuStack_2780[0] != auStack_2778) {
        operator_delete(apuStack_2780[0]);
      }
      iVar7 = (int)((int)local_3610 + -1) * 8;
    }
    else {
      local_3610 = param_4;
      if (!(pppppiVar41 == (int *****)0x4 && param_4 == (int *****)0x4)) goto code_r0x00315d22;
code_r0x0031ae02:
      iVar7 = 0x18;
    }
    local_c34 = pppppiVar21;
    local_c30 = (int *)pppppiVar22;
    (**(code **)(*param_2 + 0x40))(param_2,&local_c34,iVar7 + uVar36,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_1f68,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_1f68);
    uVar8 = extraout_s1_02;
    if (piStack_1f54 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_1f54);
        iVar7 = *piStack_1f54;
        bVar54 = (bool)hasExclusiveAccess(piStack_1f54);
      } while (!bVar54);
      *piStack_1f54 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_1f68);
        uVar8 = extraout_s1_03;
      }
    }
    iVar7 = 0;
    uStack_1f48 = 0;
    uStack_1f4c = 0;
    uStack_1f50 = 0;
    uStack_1f58 = 0;
    if (0 < iStack_1f64) {
      puVar30 = (undefined4 *)(iStack_1f40 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_1f64);
    }
    piStack_1f54 = (int *)0x0;
    if (puStack_1f3c != auStack_1f38) {
      FUN_0027f94c();
      uVar8 = extraout_s1_04;
    }
    if (uVar36 == 0) {
      afStack_33f0[0] = fStack_24d8;
      local_c34 = (int *****)&PTR_LAB_003101d8_1_00466048;
      local_c2c[1] = (int *****)apppppiStack_ca0;
      if (local_24dc < 3) {
        iStack_24d4 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iStack_24d4 = 1;
          local_3618 = 0;
        }
        else {
          iStack_24d4 = 1;
          local_3618 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            local_3618 = local_3618 + 8;
            HintPreloadData(piVar51);
            iStack_24d4 = piVar51[-0x16] *
                          piVar51[-0x17] *
                          piVar51[-0x18] *
                          piVar51[-0x19] *
                          piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] *
                          iStack_24d4;
            piVar51 = piVar51 + 8;
          } while (local_3618 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + local_3618;
        do {
          local_3618 = local_3618 + 1;
          iStack_24d4 = *piVar51 * iStack_24d4;
          piVar51 = piVar51 + 1;
        } while ((int)local_3618 < local_24dc);
      }
      uVar55 = VectorFloatToUnsignedFixed(CONCAT44(uVar8,iStack_24d4),0x20,0x10);
      uStack_33f4 = uVar36;
      local_c30 = (int *)&ppppiStack_24e0;
      local_c2c[0] = &ppppiStack_24a8;
      FUN_002adfb0((int)uVar55,&uStack_33f4,&local_c34);
      local_c34 = (int *****)&PTR_LAB_003101d8_1_00466048;
      FUN_002adfac(&local_c34);
    }
    else {
      func_0x00310ff4(apuStack_2738,"Unsupported image depth");
      func_0x00310ff4(apuStack_2720,"cvtColor");
      func_0x00310ff4(apuStack_2708,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_de4,0xfffffffb,apuStack_2738,apuStack_2720,apuStack_2708,0x1138);
      FUN_002c01e0(auStack_de4);
      FUN_002bfaa0(auStack_de4);
      if (apuStack_2708[0] != auStack_2700) {
        operator_delete(apuStack_2708[0]);
      }
      if (apuStack_2720[0] != auStack_2718) {
        operator_delete(apuStack_2720[0]);
      }
      if (apuStack_2738[0] != auStack_2730) {
        operator_delete(apuStack_2738[0]);
      }
    }
    break;
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
    if ((int)param_4 < 1) {
      param_4 = (int *****)0x1;
    }
    if ((param_3 & 0xfffffffd) == 0x80) {
      local_3610 = (int *****)0xa;
    }
    else {
      if ((param_3 & 0xfffffffd) == 0x84) {
        local_3610 = (int *****)0xa;
        uVar8 = 0x14;
      }
      else {
        local_3610 = (int *****)0xc;
        uVar8 = 0x16;
      }
      if ((param_3 - 0x7f & 0xfffffffd) != 0) {
        local_3610 = (int *****)uVar8;
      }
    }
    if (uVar40 - 2 < 2) {
      uVar13 = (uint)puVar30 & 1;
    }
    else {
      uVar13 = 0;
    }
    if (uVar13 == 0) {
      func_0x00310ff4(apuStack_2a98,"(scn == 3 || scn == 4) && depth == CV_8U");
      func_0x00310ff4(apuStack_2a80,"cvtColor");
      func_0x00310ff4(apuStack_2a68,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_12f4,0xffffff29,apuStack_2a98,apuStack_2a80,apuStack_2a68,0x10d7);
      FUN_002c01e0(auStack_12f4);
      FUN_002bfaa0(auStack_12f4);
      if (apuStack_2a68[0] != auStack_2a60) {
        operator_delete(apuStack_2a68[0]);
      }
      if (apuStack_2a80[0] != auStack_2a78) {
        operator_delete(apuStack_2a80[0]);
      }
      if (apuStack_2a98[0] != auStack_2a90) {
        operator_delete(apuStack_2a98[0]);
      }
    }
    if (param_4 != (int *****)0x1) {
      func_0x00310ff4(apuStack_2a50,"dcn == 1");
      func_0x00310ff4(apuStack_2a38,"cvtColor");
      func_0x00310ff4(apuStack_2a20,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_1288,0xffffff29,apuStack_2a50,apuStack_2a38,apuStack_2a20,0x10d8);
      FUN_002c01e0(auStack_1288);
      FUN_002bfaa0(auStack_1288);
      if (apuStack_2a20[0] != auStack_2a18) {
        operator_delete(apuStack_2a20[0]);
      }
      if (apuStack_2a38[0] != auStack_2a30) {
        operator_delete(apuStack_2a38[0]);
      }
      if (apuStack_2a50[0] != auStack_2a48) {
        operator_delete(apuStack_2a50[0]);
      }
    }
    if ((int)(((uint)pppppiVar21 | (uint)pppppiVar22) << 0x1f) < 0) {
      func_0x00310ff4(apuStack_2a08,"sz.width % 2 == 0 && sz.height % 2 == 0");
      func_0x00310ff4(apuStack_29f0,"cvtColor");
      func_0x00310ff4(apuStack_29d8,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_121c,0xffffff29,apuStack_2a08,apuStack_29f0,apuStack_29d8,0x10d9);
      FUN_002c01e0(auStack_121c);
      FUN_002bfaa0(auStack_121c);
      if (apuStack_29d8[0] != auStack_29d0) {
        operator_delete(apuStack_29d8[0]);
      }
      if (apuStack_29f0[0] != auStack_29e8) {
        operator_delete(apuStack_29f0[0]);
      }
      if (apuStack_2a08[0] != auStack_2a00) {
        operator_delete(apuStack_2a08[0]);
      }
    }
    local_c30 = (int *)(((int)pppppiVar22 / 2) * 3);
    local_c34 = pppppiVar21;
    (**(code **)(*param_2 + 0x40))
              (param_2,&local_c34,uVar36 + (int)((int)param_4 + -1) * 8,0xffffffff,0,0);
    (**(code **)*param_2)(auStack_2010,param_2,0xffffffff);
    FUN_0012aa90(&ppppiStack_24a8,auStack_2010);
    if (piStack_1ffc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piStack_1ffc);
        iVar7 = *piStack_1ffc;
        bVar54 = (bool)hasExclusiveAccess(piStack_1ffc);
      } while (!bVar54);
      *piStack_1ffc = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 == 1) {
        FUN_0028289c(auStack_2010);
      }
    }
    iVar7 = 0;
    uStack_1ff0 = 0;
    uStack_1ff4 = 0;
    uStack_1ff8 = 0;
    uStack_2000 = 0;
    if (0 < iStack_200c) {
      puVar30 = (undefined4 *)(iStack_1fe8 + -4);
      do {
        puVar30 = puVar30 + 1;
        *puVar30 = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_200c);
    }
    piStack_1ffc = (int *)0x0;
    if (puStack_1fe4 != auStack_1fe0) {
      FUN_0027f94c();
    }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(local_3610) {
    case (int *****)0xa:
      pfVar45 = afStack_33f0 + 4;
      uVar36 = 1;
      ppuStack_33e0 = &PTR_LAB_0030fc80_1_00465ecc;
      uStack_33d4 = 1;
      if (local_24dc < 3) {
        uVar36 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            uVar36 = piVar51[-0x16] *
                     piVar51[-0x17] *
                     piVar51[-0x18] *
                     piVar51[-0x19] *
                     piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] * uVar36;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = *piVar51 * uVar36;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      local_c30 = (int *)((int)fStack_24d8 / 2);
      pppppiStack_33dc = &ppppiStack_24e0;
      pppppiStack_33d8 = &ppppiStack_24a8;
      if (uVar36 < 0x12c00) {
        local_c34 = (int *****)0x0;
        func_0x0030b030(pfVar45);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,pfVar45);
      }
      ppuStack_33e0 = &PTR_LAB_0030fc80_1_00465ecc;
      FUN_002adfac(pfVar45);
      break;
    default:
                    /* WARNING: This code block may not be properly labeled as switch case */
      func_0x00310ff4(apuStack_29c0,"Unknown/unsupported color conversion code");
      func_0x00310ff4(apuStack_29a8,"cvtColor");
      func_0x00310ff4(apuStack_2990,
                      "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
                     );
      FUN_002bfcc8(auStack_11b0,0xffffff32,apuStack_29c0,apuStack_29a8,apuStack_2990,0x10e5);
      FUN_002c01e0(auStack_11b0);
      FUN_002bfaa0(auStack_11b0);
      if (apuStack_2990[0] != auStack_2988) {
        operator_delete(apuStack_2990[0]);
      }
      if (apuStack_29a8[0] != auStack_29a0) {
        operator_delete(apuStack_29a8[0]);
      }
      if (apuStack_29c0[0] != auStack_29b8) {
        operator_delete(apuStack_29c0[0]);
      }
      break;
    case (int *****)0xc:
      uVar36 = 1;
      ppuStack_33d0 = &PTR_LAB_0030fcc8_1_00465ee0;
      uStack_33c4 = 1;
      if (local_24dc < 3) {
        uVar36 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            uVar36 = piVar51[-0x16] *
                     piVar51[-0x17] *
                     piVar51[-0x18] *
                     piVar51[-0x19] *
                     piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] * uVar36;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = *piVar51 * uVar36;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      local_c30 = (int *)((int)fStack_24d8 / 2);
      pppppiStack_33cc = &ppppiStack_24e0;
      pppppiStack_33c8 = &ppppiStack_24a8;
      if (uVar36 < 0x12c00) {
        local_c34 = (int *****)0x0;
        func_0x0030b2d8(&ppuStack_33d0);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_33d0);
      }
      ppuStack_33d0 = &PTR_LAB_0030fcc8_1_00465ee0;
      FUN_002adfac(&ppuStack_33d0);
      break;
    case (int *****)0x14:
      ppuStack_33c0 = &PTR_LAB_0030fc80_1_00465ecc;
      uStack_33b4 = 2;
      if (local_24dc < 3) {
        uVar36 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          uVar36 = 1;
          iVar7 = 0;
        }
        else {
          uVar36 = 1;
          iVar7 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            uVar36 = piVar51[-0x16] *
                     piVar51[-0x17] *
                     piVar51[-0x18] *
                     piVar51[-0x19] *
                     piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] * uVar36;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = *piVar51 * uVar36;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      local_c30 = (int *)((int)fStack_24d8 / 2);
      pppppiStack_33bc = &ppppiStack_24e0;
      pppppiStack_33b8 = &ppppiStack_24a8;
      if (uVar36 < 0x12c00) {
        local_c34 = (int *****)0x0;
        func_0x0030b030(&ppuStack_33c0);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_33c0);
      }
      ppuStack_33c0 = &PTR_LAB_0030fc80_1_00465ecc;
      FUN_002adfac(&ppuStack_33c0);
      break;
    case (int *****)0x16:
      ppuStack_33b0 = &PTR_LAB_0030fcc8_1_00465ee0;
      uStack_33a4 = 2;
      if (local_24dc < 3) {
        uVar36 = iStack_24d4 * (int)fStack_24d8;
      }
      else {
        if (local_24dc < 9) {
          uVar36 = 1;
          iVar7 = 0;
        }
        else {
          uVar36 = 1;
          iVar7 = 0;
          piVar51 = local_24b8 + 0x1d;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(piVar51);
            uVar36 = piVar51[-0x16] *
                     piVar51[-0x17] *
                     piVar51[-0x18] *
                     piVar51[-0x19] *
                     piVar51[-0x1a] * piVar51[-0x1b] * piVar51[-0x1c] * piVar51[-0x1d] * uVar36;
            piVar51 = piVar51 + 8;
          } while (iVar7 != (local_24dc - 9U & 0xfffffff8) + 8);
        }
        piVar51 = local_24b8 + iVar7;
        do {
          iVar7 = iVar7 + 1;
          uVar36 = *piVar51 * uVar36;
          piVar51 = piVar51 + 1;
        } while (iVar7 < local_24dc);
      }
      local_c30 = (int *)((int)fStack_24d8 / 2);
      pppppiStack_33ac = &ppppiStack_24e0;
      pppppiStack_33a8 = &ppppiStack_24a8;
      if (uVar36 < 0x12c00) {
        local_c34 = (int *****)0x0;
        func_0x0030b2d8(&ppuStack_33b0);
      }
      else {
        local_c34 = (int *****)0x0;
        FUN_002adfb0(0,&local_c34,&ppuStack_33b0);
      }
      ppuStack_33b0 = &PTR_LAB_0030fcc8_1_00465ee0;
      FUN_002adfac(&ppuStack_33b0);
    }
  }
  if (local_2494 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2494);
      iVar7 = *local_2494;
      bVar54 = (bool)hasExclusiveAccess(local_2494);
    } while (!bVar54);
    *local_2494 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&ppppiStack_24a8);
    }
  }
  iVar7 = 0;
  local_2488 = 0;
  local_248c = 0;
  local_2490 = 0;
  local_2498 = (undefined2 *)0x0;
  if (0 < local_24a4) {
    pppppiVar21 = local_2480 + -1;
    do {
      pppppiVar21 = pppppiVar21 + 1;
      *pppppiVar21 = (int ****)0x0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_24a4);
  }
  local_2494 = (int *)0x0;
  if (local_247c != local_2478) {
    FUN_0027f94c();
  }
  if (local_24cc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_24cc);
      iVar7 = *local_24cc;
      bVar54 = (bool)hasExclusiveAccess(local_24cc);
    } while (!bVar54);
    *local_24cc = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&ppppiStack_24e0);
    }
  }
  iVar7 = 0;
  local_24c0 = 0;
  local_24c4 = 0;
  local_24c8 = 0;
  if (0 < local_24dc) {
    local_24b8 = local_24b8 + -1;
    do {
      local_24b8 = local_24b8 + 1;
      *local_24b8 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_24dc);
  }
  local_24cc = (int *)0x0;
  if (local_24b4 != auStack_24b0) {
    FUN_0027f94c();
  }
  return;
}

