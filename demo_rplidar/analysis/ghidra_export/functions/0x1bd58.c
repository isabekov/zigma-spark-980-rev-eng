
uint * FUN_0001bd58(uint *param_1)

{
  void *__dest;
  uint local_14 [2];
  
  local_14[0] = 0x51;
  *param_1 = (uint)(param_1 + 2);
  __dest = (void *)((void *)std____cxx11__string___M_create(param_1,(uint)local_14));
  *param_1 = (uint)__dest;
  param_1[2] = local_14[0];
  memcpy(__dest,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/serial/src/impl/unix.cc",
         0x51);
  param_1[1] = local_14[0];
  *(undefined1 *)(*param_1 + local_14[0]) = 0;
  return (uint *)(param_1);
}

