#pragma once
#include "../windissect_forwards.h"

// Reconstructed from ole32.dll by Windissect. 7 member(s).
class OleDragDropTracing {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CDragOperation_DropTargetChanged@OleDragDropTracing@@SAXI@Z
    static void CDragOperation_DropTargetChanged(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CDragOperation_IsDropAllowed@OleDragDropTracing@@SAX_NPEBG@Z
    static void CDragOperation_IsDropAllowed(bool, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragDrop_DropTargetSupportsEvaluatingEdpPolicy@OleDragDropTracing@@SAX_N@Z
    static void DragDrop_DropTargetSupportsEvaluatingEdpPolicy(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragDrop_EdpState@OleDragDropTracing@@SAX_N0PEBG@Z
    static void DragDrop_EdpState(bool, bool, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DragDrop_Edp_Call_Result@OleDragDropTracing@@SAXPEBGJ@Z
    static void DragDrop_Edp_Call_Result(unsigned short const *, long);
};
