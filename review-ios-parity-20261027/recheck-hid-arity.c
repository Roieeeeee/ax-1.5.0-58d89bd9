/* Isolated arity check extracted verbatim from AXHIDInjector.m. */
#include <stdint.h>
#include <stddef.h>
typedef void *CFAllocatorRef;
typedef void *IOHIDEventRef;
typedef IOHIDEventRef (*AXDigitizerEventFn)(CFAllocatorRef, uint32_t page, uint32_t usage,
                                           IOHIDEventRef parent, double x, double y, double z,
                                           uint32_t buttonMask, uint32_t type, uint32_t index1,
                                           uint32_t index2, uint32_t index3, uint32_t index4,
                                           uint32_t index5, uint32_t index6, uint32_t index7,
                                           uint32_t index8);
static AXDigitizerEventFn gDigitizerEvent;
void check(void) { void *kCFAllocatorDefault = 0; struct {double x,y;} point = {0}; int touching = 1;
IOHIDEventRef hand = gDigitizerEvent(kCFAllocatorDefault,
                                         /*page*/ 0x0C, /*usage*/ 0x02, NULL,
                                         point.x, point.y, 0.0,
                                         touching ? 0x1 : 0x0,
                                         /*type*/ 1, 0, 0, 0, 0, 0, 0, 0);
}
