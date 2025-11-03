#ifndef VIA_MASK_H
#define VIA_MASK_H

struct ViaMask {
    int from_layer;
    int to_layer;
    bool attach_smd_allowed;

    ViaMask(int p_from_layer, int p_to_layer, bool p_attach_smd_allowed)
        : from_layer(p_from_layer), to_layer(p_to_layer), attach_smd_allowed(p_attach_smd_allowed) {}
};

#endif // VIA_MASK_H
