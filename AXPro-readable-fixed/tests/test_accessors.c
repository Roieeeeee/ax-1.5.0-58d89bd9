#ifdef NDEBUG
#error Assertions must be enabled for verification
#endif
#include "ax_accessors.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>
int main(void) {
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 32};
        double value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_dTnjAbp1Sf_FuBL8tEQMw(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw((AXObjectView){storage+1,23},&value));
        assert(!AX_dTnjAbp1Sf_FuBL8tEQMw(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x84,0x86,0x20,0x15,0xa2,0xed,0x80,0x84};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x25,0x8e,0x54,0xae,0x6e,0x95,0xd8,0x0e};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(object.data+8, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_sampleCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_sampleCount((AXObjectView){storage+1,15},&value));
        assert(!AX_kpkFDE6wOK_sampleCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x03,0x89,0x75,0x1d,0x7b,0x88,0xca,0xbc};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x58,0xab,0xce,0x32,0x8d,0x1e,0x83,0x23};
        AXObjectView object = {storage+1, 24};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setSampleCount(object,value));
        assert(!AX_kpkFDE6wOK_setSampleCount((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x15,0x81,0x83,0xdc,0x07,0x6b,0x04,0xc0};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x44,0xe6,0x28,0xbf,0x62,0xea,0x07,0x20};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_qvlYiJY7kL(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL((AXObjectView){storage+1,23},&value));
        assert(!AX_kpkFDE6wOK_qvlYiJY7kL(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x03,0x2b,0x92,0xe6,0x73,0x7a,0x9d,0x17};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x42,0x71,0x44,0x36,0x81,0xa2,0xf0,0xa2};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+16,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setQvlYiJY7kL(object,value));
        assert(!AX_kpkFDE6wOK_setQvlYiJY7kL((AXObjectView){storage+1,23},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x33,0x21,0x75,0xa3,0xf4,0x51,0x2d,0x7b};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x1e,0x64,0x3b,0x4a,0xb6,0xfe,0xfa,0xf7};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_cP4y5mpK1g(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g((AXObjectView){storage+1,31},&value));
        assert(!AX_kpkFDE6wOK_cP4y5mpK1g(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x91,0xff,0xec,0x92,0x61,0x0c,0xfe,0x03};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xce,0x0d,0x7a,0x9a,0x8a,0x87,0xa8,0xac};
        AXObjectView object = {storage+1, 40};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_kpkFDE6wOK_setCP4y5mpK1g(object,value));
        assert(!AX_kpkFDE6wOK_setCP4y5mpK1g((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x27,0x71,0x3e,0x85,0xf1,0x04,0x56,0x1f};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x62,0xad,0x70,0xff,0xc1,0xff,0x0e,0x21};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_kpkFDE6wOK_Dau59untQd(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_kpkFDE6wOK_Dau59untQd((AXObjectView){storage+1,39},&value));
        assert(!AX_kpkFDE6wOK_Dau59untQd(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_rmTXO2rDx2_h7fpNnqmVT(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT((AXObjectView){storage+1,55},&value));
        assert(!AX_rmTXO2rDx2_h7fpNnqmVT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 64};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_rmTXO2rDx2_setH7fpNnqmVT(object,value));
        assert(!AX_rmTXO2rDx2_setH7fpNnqmVT((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x31,0xe1,0xff,0xbb};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xf3,0xd3,0x4e,0x74};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(object.data+8, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_menuContextId((AXObjectView){storage+1,11},&value));
        assert(!AX_AppDelegate_menuContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x4c,0x9d,0x4c,0x7d};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x43,0x07,0xa0,0x95};
        AXObjectView object = {storage+1, 20};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setMenuContextId(object,value));
        assert(!AX_AppDelegate_setMenuContextId((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x1e,0x74,0xd8};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x52,0x29,0xfb,0xda};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(object.data+12, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_drawContextId(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_AppDelegate_drawContextId((AXObjectView){storage+1,15},&value));
        assert(!AX_AppDelegate_drawContextId(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x04,0xc3,0x24,0x6b};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[34], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x3a,0x1f,0xe0,0x17};
        AXObjectView object = {storage+1, 24};
        uint32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,4);
        memcpy(&value,payload,4);
        assert(AX_AppDelegate_setDrawContextId(object,value));
        assert(!AX_AppDelegate_setDrawContextId((AXObjectView){storage+1,15},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AppDelegate_menuWindowLevel(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AppDelegate_menuWindowLevel((AXObjectView){storage+1,71},&value));
        assert(!AX_AppDelegate_menuWindowLevel(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AppDelegate_setMenuWindowLevel(object,value));
        assert(!AX_AppDelegate_setMenuWindowLevel((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xed};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x75};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_AqXXIHrBtT(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT((AXObjectView){storage+1,8},&value));
        assert(!AX_BYG6trFgTr5X_AqXXIHrBtT(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x5b};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x6b};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_NoAAdmo4AF(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF((AXObjectView){storage+1,9},&value));
        assert(!AX_BYG6trFgTr5X_NoAAdmo4AF(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xed,0x77,0xbc,0x06,0xcf,0x15,0xb2,0x9f};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x67,0x3b,0x8f,0x47,0xad,0x33,0x40,0xa1};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(object.data+96, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_yF6tV2qN8m(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m((AXObjectView){storage+1,103},&value));
        assert(!AX_BYG6trFgTr5X_yF6tV2qN8m(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x91,0xa4,0xa1,0x38,0x4a,0xbb,0xa4,0x92};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[122], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xd8,0x82,0xe9,0x92,0xb5,0x31,0x45,0x36};
        AXObjectView object = {storage+1, 112};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+96,payload,8);
        memcpy(&value,payload,8);
        assert(AX_BYG6trFgTr5X_setYF6tV2qN8m(object,value));
        assert(!AX_BYG6trFgTr5X_setYF6tV2qN8m((AXObjectView){storage+1,103},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x33,0x57,0x74,0x74,0x46,0x34,0x57,0x10};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[162], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x86,0x33,0x48,0x5f,0x22,0x21,0xe1,0x81};
        AXObjectView object = {storage+1, 152};
        uint64_t value;
        memcpy(object.data+136, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_BYG6trFgTr5X_KTT4uPa9Sv(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv((AXObjectView){storage+1,143},&value));
        assert(!AX_BYG6trFgTr5X_KTT4uPa9Sv(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xd9,0x82,0x14,0x43,0xdc,0xa7,0x82,0x60};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3682], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x51,0x41,0x5d,0xe5,0x59,0xf4,0x43,0x8f};
        AXObjectView object = {storage+1, 3672};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3656,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMem(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMem((AXObjectView){storage+1,3663},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xdc};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x1c};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(object.data+408, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback((AXObjectView){storage+1,408},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xb7};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[427], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x44};
        AXObjectView object = {storage+1, 417};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+408,payload,1);
        memcpy(&value,payload,1);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback((AXObjectView){storage+1,408},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x6e,0x6a,0x56,0xc4,0x7c,0x66,0x67,0xe5};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x61,0x8f,0xe2,0xcd,0x1c,0x4c,0x20,0xc8};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(object.data+416, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset((AXObjectView){storage+1,423},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanMemScratchOffset(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x83,0xc7,0xfd,0xcc,0xef,0xf6,0x0c,0x58};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[442], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa8,0xff,0x62,0xc6,0x90,0x6d,0xfc,0xec};
        AXObjectView object = {storage+1, 432};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+416,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset((AXObjectView){storage+1,423},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xb6,0x68,0x09,0x47};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x26,0xc2,0xcd,0xe1};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(object.data+3648, payload, 4);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_pid(object,&value));
        assert(memcmp(&value,payload,4)==0);
        assert(!AX_Qv8Kp2ZmR5_pid((AXObjectView){storage+1,3651},&value));
        assert(!AX_Qv8Kp2ZmR5_pid(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x01,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x7c,0x38,0xf5,0x2d};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3670], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[4] = {0x7d,0x27,0xc3,0x38};
        AXObjectView object = {storage+1, 3660};
        int32_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3648,payload,4);
        memcpy(&value,payload,4);
        assert(AX_Qv8Kp2ZmR5_setPid(object,value));
        assert(!AX_Qv8Kp2ZmR5_setPid((AXObjectView){storage+1,3651},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xac,0x42,0xc3,0x52,0x8a,0xa5,0xa8,0x20};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xce,0x99,0x9f,0x73,0x9f,0x30,0xed,0x0b};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(object.data+3680, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_callThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr((AXObjectView){storage+1,3687},&value));
        assert(!AX_Qv8Kp2ZmR5_callThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x1b,0xe2,0x28,0x0a,0x91,0x26,0x80,0xff};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3706], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xdd,0x26,0x6d,0xa3,0x76,0x88,0x15,0x3b};
        AXObjectView object = {storage+1, 3696};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3680,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setCallThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setCallThreadAddr((AXObjectView){storage+1,3687},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x2b,0x26,0x25,0x8e,0xea,0x6d,0x74,0xd9};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x5c,0xa4,0x8b,0x5a,0x52,0x32,0x71,0xaa};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(object.data+3688, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Qv8Kp2ZmR5_trojanThreadAddr(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr((AXObjectView){storage+1,3695},&value));
        assert(!AX_Qv8Kp2ZmR5_trojanThreadAddr(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xeb,0x7a,0x85,0x72,0xde,0xb0,0xfa,0xa2};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[3714], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x72,0xb5,0x20,0x52,0xdc,0x6e,0x1f,0x84};
        AXObjectView object = {storage+1, 3704};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+3688,payload,8);
        memcpy(&value,payload,8);
        assert(AX_Qv8Kp2ZmR5_setTrojanThreadAddr(object,value));
        assert(!AX_Qv8Kp2ZmR5_setTrojanThreadAddr((AXObjectView){storage+1,3695},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x8b,0x42,0x3f,0xfd,0x10,0x19,0xfa,0x27};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[42], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x16,0x6d,0x97,0x70,0xb4,0x70,0x59,0x55};
        AXObjectView object = {storage+1, 32};
        uint64_t value;
        memcpy(object.data+16, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Nt4Xc9LsH7_cT9nL4pX7d(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d((AXObjectView){storage+1,23},&value));
        assert(!AX_Nt4Xc9LsH7_cT9nL4pX7d(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa4,0x99,0x56,0x31,0x2f,0x79,0x80,0x3b};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa6,0xa7,0x0f,0xa3,0xa9,0x78,0x18,0xe9};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(object.data+40, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDReusableLayerPool_usedCount(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDReusableLayerPool_usedCount((AXObjectView){storage+1,47},&value));
        assert(!AX_AXHUDReusableLayerPool_usedCount(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xfd,0x3a,0x32,0xcd,0x0b,0x68,0xd2,0x5c};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[66], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x66,0x3d,0xba,0x65,0x1b,0x53,0x3c,0x88};
        AXObjectView object = {storage+1, 56};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+40,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDReusableLayerPool_setUsedCount(object,value));
        assert(!AX_AXHUDReusableLayerPool_setUsedCount((AXObjectView){storage+1,47},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xbf,0x5f,0x28,0x5a,0xea,0xbf,0x5a,0x17};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x66,0x42,0xee,0x67,0xc5,0x41,0x6a,0x53};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_commandIndex(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex((AXObjectView){storage+1,55},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_commandIndex(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xe0,0x71,0x8a,0xca,0x40,0xec,0x7c,0x30};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x8b,0x70,0x88,0x48,0x52,0xd8,0xa5,0xf6};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setCommandIndex(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setCommandIndex((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(object.data+56, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_contentsScale(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale((AXObjectView){storage+1,63},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_contentsScale(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[82], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 72};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setContentsScale(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setContentsScale((AXObjectView){storage+1,63},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime((AXObjectView){storage+1,71},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 80};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+64,payload,8);
        memcpy(&value,payload,8);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameTime(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameTime((AXObjectView){storage+1,71},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x92};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x9e};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_AXHUDCoreAnimationRenderer_frameActive(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive((AXObjectView){storage+1,8},&value));
        assert(!AX_AXHUDCoreAnimationRenderer_frameActive(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x5f};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xf4};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_AXHUDCoreAnimationRenderer_setFrameActive(object,value));
        assert(!AX_AXHUDCoreAnimationRenderer_setFrameActive((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x0a};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x65};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_GZYY14bTff(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_GZYY14bTff((AXObjectView){storage+1,8},&value));
        assert(!AX_gdr2sae1a_GZYY14bTff(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x9e};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x9e};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_renderingWithCoreAnimation(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation((AXObjectView){storage+1,9},&value));
        assert(!AX_gdr2sae1a_renderingWithCoreAnimation(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x2e};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x0b};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_gdr2sae1a_setRenderingWithCoreAnimation(object,value));
        assert(!AX_gdr2sae1a_setRenderingWithCoreAnimation((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x11,0xdf,0xf3,0xa1,0x2e,0x5c,0xa4,0x7e};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[90], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x1e,0x27,0xba,0x78,0x3a,0xf5,0xb3,0x02};
        AXObjectView object = {storage+1, 80};
        int64_t value;
        memcpy(object.data+64, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_FoVmbOTwYg(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_gdr2sae1a_FoVmbOTwYg((AXObjectView){storage+1,71},&value));
        assert(!AX_gdr2sae1a_FoVmbOTwYg(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x7d};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xd2};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_XlmGrRW4tK(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_gdr2sae1a_XlmGrRW4tK((AXObjectView){storage+1,10},&value));
        assert(!AX_gdr2sae1a_XlmGrRW4tK(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(object.data+136, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_gdr2sae1a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds((AXObjectView){storage+1,167},&value));
        assert(!AX_gdr2sae1a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[186], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 176};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+136,payload,32);
        memcpy(&value,payload,32);
        assert(AX_gdr2sae1a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_gdr2sae1a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,167},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x86};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x10};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_kind(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_STPendingTouchAction_kind((AXObjectView){storage+1,8},&value));
        assert(!AX_STPendingTouchAction_kind(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xa7};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x0c};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_STPendingTouchAction_setKind(object,value));
        assert(!AX_STPendingTouchAction_setKind((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x34,0x20,0x63,0x61,0xc7,0xb8,0x43,0xb3};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xc8,0xd2,0x16,0x9e,0x16,0x57,0x75,0xa5};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_pointerID(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_pointerID((AXObjectView){storage+1,31},&value));
        assert(!AX_STPendingTouchAction_pointerID(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xf9,0x4c,0x82,0xe0,0xc4,0xa9,0xdf,0x63};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x81,0x12,0x8a,0x35,0xb7,0x36,0x20,0x94};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+24,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setPointerID(object,value));
        assert(!AX_STPendingTouchAction_setPointerID((AXObjectView){storage+1,31},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_STPendingTouchAction_expirationTime(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_STPendingTouchAction_expirationTime((AXObjectView){storage+1,39},&value));
        assert(!AX_STPendingTouchAction_expirationTime(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x90,0x4b,0xc0};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0xf0,0x5e,0x40};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf0,0x7f};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0xf8,0x7f};
        AXObjectView object = {storage+1, 48};
        double value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_STPendingTouchAction_setExpirationTime(object,value));
        assert(!AX_STPendingTouchAction_setExpirationTime((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xc2,0x1c,0x11,0x8c,0xa4,0x3c,0xf3,0xc2};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[50], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa8,0x62,0xc1,0x63,0x5b,0x8b,0xde,0x7f};
        AXObjectView object = {storage+1, 40};
        int64_t value;
        memcpy(object.data+24, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_XkgOA4SifX(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_XkgOA4SifX((AXObjectView){storage+1,31},&value));
        assert(!AX_mjfuey2a_XkgOA4SifX(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xf2};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x4f};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_fI1vRsjJUb(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_fI1vRsjJUb((AXObjectView){storage+1,8},&value));
        assert(!AX_mjfuey2a_fI1vRsjJUb(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xac};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xa6};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setFI1vRsjJUb(object,value));
        assert(!AX_mjfuey2a_setFI1vRsjJUb((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa6,0x6a,0xec,0xe8,0xe9,0x09,0x3c,0xff};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xc8,0xfe,0x12,0xec,0x78,0x85,0x96,0x18};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(object.data+32, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_orientationUpdateGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_orientationUpdateGeneration((AXObjectView){storage+1,39},&value));
        assert(!AX_mjfuey2a_orientationUpdateGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x2d,0x98,0x8a,0x09,0x06,0xa2,0xf4,0xc2};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[58], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x25,0x24,0xda,0x32,0x63,0xfb,0x54,0x83};
        AXObjectView object = {storage+1, 48};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+32,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setOrientationUpdateGeneration(object,value));
        assert(!AX_mjfuey2a_setOrientationUpdateGeneration((AXObjectView){storage+1,39},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(object.data+216, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_hudPortraitSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds((AXObjectView){storage+1,247},&value));
        assert(!AX_mjfuey2a_hudPortraitSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[266], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 256};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+216,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjfuey2a_setHudPortraitSurfaceBounds(object,value));
        assert(!AX_mjfuey2a_setHudPortraitSurfaceBounds((AXObjectView){storage+1,247},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(object.data+184, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_pvXRpldpj0(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_pvXRpldpj0((AXObjectView){storage+1,199},&value));
        assert(!AX_mjfuey2a_pvXRpldpj0(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[218], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40};
        AXObjectView object = {storage+1, 208};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+184,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setPvXRpldpj0(object,value));
        assert(!AX_mjfuey2a_setPvXRpldpj0((AXObjectView){storage+1,199},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xe7};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xb5};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_MPaLK2D4D2(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_MPaLK2D4D2((AXObjectView){storage+1,9},&value));
        assert(!AX_mjfuey2a_MPaLK2D4D2(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x11};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x24};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_OOx4iQ38XZ(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_OOx4iQ38XZ((AXObjectView){storage+1,10},&value));
        assert(!AX_mjfuey2a_OOx4iQ38XZ(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x7a,0x2b,0x3f,0xc4,0x76,0xc4,0xb4,0xac};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xa9,0x43,0x95,0xcb,0x45,0xcc,0xe2,0x56};
        AXObjectView object = {storage+1, 96};
        uint64_t value;
        memcpy(object.data+80, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_Uv7m2Qx9Lp(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp((AXObjectView){storage+1,87},&value));
        assert(!AX_mjfuey2a_Uv7m2Qx9Lp(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x5b,0xfd,0x09,0x61,0xc0,0xe6,0x5d,0xb4};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[146], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x5c,0x50,0xe9,0xda,0xae,0xd3,0x5e,0xac};
        AXObjectView object = {storage+1, 136};
        int64_t value;
        memcpy(object.data+120, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_KErnPO9fuG(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_KErnPO9fuG((AXObjectView){storage+1,127},&value));
        assert(!AX_mjfuey2a_KErnPO9fuG(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0x4f,0xc5,0xce,0x3b,0xbb,0xf6,0x22};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xae,0x24,0xc3,0xf4,0xe7,0x05,0xa6,0x08};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(object.data+128, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_wHnWah4KEA(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjfuey2a_wHnWah4KEA((AXObjectView){storage+1,135},&value));
        assert(!AX_mjfuey2a_wHnWah4KEA(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xb1,0xb2,0x7e,0x36,0xac,0x0b,0x00,0xc0};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[154], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xb0,0x18,0x3c,0xda,0xbe,0xda,0x89,0xad};
        AXObjectView object = {storage+1, 144};
        int64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+128,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjfuey2a_setWHnWah4KEA(object,value));
        assert(!AX_mjfuey2a_setWHnWah4KEA((AXObjectView){storage+1,135},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(object.data+200, payload, 16);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_tmdeUrPHbN(object,&value));
        assert(memcmp(&value,payload,16)==0);
        assert(!AX_mjfuey2a_tmdeUrPHbN((AXObjectView){storage+1,215},&value));
        assert(!AX_mjfuey2a_tmdeUrPHbN(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[234], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[16] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40};
        AXObjectView object = {storage+1, 224};
        AXPoint value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+200,payload,16);
        memcpy(&value,payload,16);
        assert(AX_mjfuey2a_setTmdeUrPHbN(object,value));
        assert(!AX_mjfuey2a_setTmdeUrPHbN((AXObjectView){storage+1,215},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x53};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x1f};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(object.data+11, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_qv4m8nx2bk(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_qv4m8nx2bk((AXObjectView){storage+1,11},&value));
        assert(!AX_mjfuey2a_qv4m8nx2bk(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xd6};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[30], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x4f};
        AXObjectView object = {storage+1, 20};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+11,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setQv4m8nx2bk(object,value));
        assert(!AX_mjfuey2a_setQv4m8nx2bk((AXObjectView){storage+1,11},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x9d};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x3a};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(object.data+12, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjfuey2a_px7n3vq9mt(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjfuey2a_px7n3vq9mt((AXObjectView){storage+1,12},&value));
        assert(!AX_mjfuey2a_px7n3vq9mt(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xd2};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[31], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x64};
        AXObjectView object = {storage+1, 21};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+12,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjfuey2a_setPx7n3vq9mt(object,value));
        assert(!AX_mjfuey2a_setPx7n3vq9mt((AXObjectView){storage+1,12},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x1a};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x34};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(object.data+8, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudContentRequiresFullScreen(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen((AXObjectView){storage+1,8},&value));
        assert(!AX_mjh763hgxc_hudContentRequiresFullScreen(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xc3};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[27], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x5e};
        AXObjectView object = {storage+1, 17};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+8,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudContentRequiresFullScreen(object,value));
        assert(!AX_mjh763hgxc_setHudContentRequiresFullScreen((AXObjectView){storage+1,8},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x26,0x2c,0xd9,0x1e,0xae,0x8e,0x65,0x8b};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x99,0x15,0xd0,0xae,0xa8,0xa2,0xd9,0xfd};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(object.data+48, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudGeometryTransitionGeneration(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration((AXObjectView){storage+1,55},&value));
        assert(!AX_mjh763hgxc_hudGeometryTransitionGeneration(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x71,0x38,0xa9,0xc2,0x72,0x7c,0x4c,0x78};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[74], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x80,0xb8,0x81,0xae,0xb2,0xef,0x2a,0x97};
        AXObjectView object = {storage+1, 64};
        uint64_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+48,payload,8);
        memcpy(&value,payload,8);
        assert(AX_mjh763hgxc_setHudGeometryTransitionGeneration(object,value));
        assert(!AX_mjh763hgxc_setHudGeometryTransitionGeneration((AXObjectView){storage+1,55},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x0a};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x4d};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(object.data+9, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudInteractionGeometryConfigured(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured((AXObjectView){storage+1,9},&value));
        assert(!AX_mjh763hgxc_hudInteractionGeometryConfigured(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xcf};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[28], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x0a};
        AXObjectView object = {storage+1, 18};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+9,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudInteractionGeometryConfigured(object,value));
        assert(!AX_mjh763hgxc_setHudInteractionGeometryConfigured((AXObjectView){storage+1,9},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x19};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xf1};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(object.data+10, payload, 1);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudCompactGeometryApplied(object,&value));
        assert(memcmp(&value,payload,1)==0);
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied((AXObjectView){storage+1,10},&value));
        assert(!AX_mjh763hgxc_hudCompactGeometryApplied(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x00};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x01};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0xff};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x80};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x3b};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[29], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[1] = {0x2a};
        AXObjectView object = {storage+1, 19};
        uint8_t value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+10,payload,1);
        memcpy(&value,payload,1);
        assert(AX_mjh763hgxc_setHudCompactGeometryApplied(object,value));
        assert(!AX_mjh763hgxc_setHudCompactGeometryApplied((AXObjectView){storage+1,10},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(object.data+56, payload, 32);
        memcpy(expected,storage,sizeof storage);
        assert(AX_mjh763hgxc_hudSurfaceBounds(object,&value));
        assert(memcmp(&value,payload,32)==0);
        assert(!AX_mjh763hgxc_hudSurfaceBounds((AXObjectView){storage+1,87},&value));
        assert(!AX_mjh763hgxc_hudSurfaceBounds(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x40,0x35,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x34,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x33,0xc0,0x00,0x00,0x00,0x00,0x00,0x40,0x32,0xc0};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x00,0x11,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x0a,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0x02,0xc0,0x00,0x00,0x00,0x00,0x00,0x00,0xf4,0xbf};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x80,0x29,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2b,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2d,0x40,0x00,0x00,0x00,0x00,0x00,0x80,0x2f,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xc0,0x3d,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3e,0x40,0x00,0x00,0x00,0x00,0x00,0xc0,0x3f,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x40,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0x60,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x47,0x40,0x00,0x00,0x00,0x00,0x00,0x60,0x48,0x40,0x00,0x00,0x00,0x00,0x00,0xe0,0x48,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[106], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[32] = {0x00,0x00,0x00,0x00,0x00,0xe0,0x4f,0x40,0x00,0x00,0x00,0x00,0x00,0x30,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0x70,0x50,0x40,0x00,0x00,0x00,0x00,0x00,0xb0,0x50,0x40};
        AXObjectView object = {storage+1, 96};
        AXRect value;
        memcpy(expected,storage,sizeof storage);
        memcpy(expected+1+56,payload,32);
        memcpy(&value,payload,32);
        assert(AX_mjh763hgxc_setHudSurfaceBounds(object,value));
        assert(!AX_mjh763hgxc_setHudSurfaceBounds((AXObjectView){storage+1,87},value));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x01,0x00,0x00,0x00,0x00,0x00,0x00,0x00};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x80};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0xf4,0x0e,0x57,0xf1,0x43,0x66,0x40,0x3b};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    {
        uint8_t storage[98], expected[sizeof storage];
        memset(storage, 0xa5, sizeof storage);
        const uint8_t payload[8] = {0x29,0x63,0xad,0x78,0x1e,0xe8,0xa1,0x0a};
        AXObjectView object = {storage+1, 88};
        uint64_t value;
        memcpy(object.data+72, payload, 8);
        memcpy(expected,storage,sizeof storage);
        assert(AX_Partial_size(object,&value));
        assert(memcmp(&value,payload,8)==0);
        assert(!AX_Partial_size((AXObjectView){storage+1,79},&value));
        assert(!AX_Partial_size(object,NULL));
        assert(memcmp(storage,expected,sizeof storage)==0);
    }
    puts("88 generated scalar/HFA accessors, 528 original-replay input cases: passed");
    return 0;
}
