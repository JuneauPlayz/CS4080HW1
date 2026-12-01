#include <stdio.h>

#include "object.h"

int main(void) {
  printf("Obj:         %zu bytes\n", sizeof(Obj));
  printf("ObjString:   %zu bytes\n", sizeof(ObjString));
  printf("ObjFunction: %zu bytes\n", sizeof(ObjFunction));
  printf("ObjClosure:  %zu bytes\n", sizeof(ObjClosure));
  printf("ObjUpvalue:  %zu bytes\n", sizeof(ObjUpvalue));
  printf("ObjNative:   %zu bytes\n", sizeof(ObjNative));
  return 0;
}
