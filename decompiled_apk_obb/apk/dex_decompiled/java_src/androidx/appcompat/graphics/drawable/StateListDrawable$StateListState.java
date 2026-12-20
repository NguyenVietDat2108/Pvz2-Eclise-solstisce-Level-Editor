package androidx.appcompat.graphics.drawable;
// SourceFile: StateListDrawable.java from classes.dex
class StateListDrawable$StateListState extends androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState {
    int[][] mStateSets;

    <init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, androidx.appcompat.graphics.drawable.StateListDrawable, android.content.res.Resources):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.<init>(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState, androidx.appcompat.graphics.drawable.DrawableContainer, android.content.res.Resources):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.getCapacity():int
    }
    addStateSet(int[], android.graphics.drawable.Drawable):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.addChild(android.graphics.drawable.Drawable):int
    }
    public growArray(int, int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // type-ref: int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState.growArray(int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    indexOfStateSet(int[]):int {
        // registers=6, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.getChildCount():int
        // invoke: android.util.StateSet.stateSetMatches(int[], int[]):boolean
    }
    mutate():void {
        // registers=5, insnsUnits=34, instructions=20, tries=0
        // type-ref: int[][]
        // type-ref: int[]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
        // invoke: int[].clone():java.lang.Object
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, android.content.res.Resources):void
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, android.content.res.Resources):void
    }
}
