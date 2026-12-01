
undefined4 * FUN_001d6848(undefined4 param_1)

{
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d26b0));
  DAT_004d2608 = DAT_004d2674;
  DAT_004d260c = DAT_004d2678;
  DAT_004d2614 = DAT_004d2680;
  DAT_004d2618 = DAT_004d2684;
  DAT_004d261c = DAT_004d2688;
  DAT_004d261e = DAT_004d268a;
  DAT_004d2624 = DAT_004d2690;
  DAT_004d2628 = DAT_004d26a8 & 0xffffff;
  DAT_004d262c = DAT_004d26a8 >> 0x18;
  DAT_004d2634 = (uint)DAT_004d26ac;
  DAT_004d2630 = (DAT_004d26ad & 1) != 0;
  DAT_004d2638 = (DAT_004d26ad & 3) >> 1 != 0;
  DAT_004d2639 = (DAT_004d26ad & 7) >> 2 != 0;
  DAT_004d263a = (DAT_004d26ad & 0xf) >> 3 != 0;
  DAT_004d2644 = (DAT_004d26ad & 0x1f) >> 4 != 0;
  DAT_004d2645 = (DAT_004d26ad & 0x3f) >> 5 != 0;
  DAT_004d2604 = param_1;
  DAT_004d2610 = param_1;
  FUN_001f4198((ushort *)((ushort *)&DAT_004d2654));
  FUN_001f3eb4((undefined4 *)((undefined4 *)&DAT_004d265c));
  FUN_001f9140((undefined1 *)((undefined1 *)&DAT_004d2648));
  FUN_001f5b38((undefined4 *)((undefined4 *)&DAT_004d2694));
  FUN_001f4eb0((undefined4 *)((undefined4 *)&DAT_004d2698));
  FUN_001f5718((undefined4)(DAT_004d26a0));
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d26b0));
  return (undefined4 *)(&DAT_004d2604);
}

