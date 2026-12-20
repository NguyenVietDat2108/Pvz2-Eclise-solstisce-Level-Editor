package androidx.appcompat.graphics.drawable;
// SourceFile: AnimatedStateListDrawableCompat.java from classes.dex
class AnimatedStateListDrawableCompat$AnimatedStateListState extends androidx.appcompat.graphics.drawable.StateListDrawable$StateListState {
    private static final long REVERSED_BIT;
    private static final long REVERSIBLE_FLAG_BIT;
    androidx.collection.SparseArrayCompat mStateIds;
    androidx.collection.LongSparseArray mTransitions;

    <init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat, android.content.res.Resources):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, androidx.appcompat.graphics.drawable.StateListDrawable, android.content.res.Resources):void
        // invoke: androidx.collection.LongSparseArray.<init>():void
        // invoke: androidx.collection.SparseArrayCompat.<init>():void
    }
    private static generateTransitionKey(int, int):long {
        // registers=4, insnsUnits=7, instructions=6, tries=0
    }
    addStateSet(int[], android.graphics.drawable.Drawable, int):int {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.addStateSet(int[], android.graphics.drawable.Drawable):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
    }
    addTransition(int, int, android.graphics.drawable.Drawable, boolean):int {
        // registers=14, insnsUnits=53, instructions=25, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.addChild(android.graphics.drawable.Drawable):int
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.generateTransitionKey(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.collection.LongSparseArray.append(long, java.lang.Object):void
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.generateTransitionKey(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.collection.LongSparseArray.append(long, java.lang.Object):void
    }
    getKeyframeIdAt(int):int {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.collection.SparseArrayCompat.get(int, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    indexOfKeyframe(int[]):int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.util.StateSet->WILD_CARD:int[]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.indexOfStateSet(int[]):int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.indexOfStateSet(int[]):int
    }
    indexOfTransition(int, int):int {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.Long
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.generateTransitionKey(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.collection.LongSparseArray.get(long, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    isTransitionReversed(int, int):boolean {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // type-ref: java.lang.Long
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.generateTransitionKey(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.collection.LongSparseArray.get(long, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    mutate():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mStateIds:androidx.collection.SparseArrayCompat
        // invoke: androidx.collection.LongSparseArray.clone():androidx.collection.LongSparseArray
        // invoke: androidx.collection.SparseArrayCompat.clone():androidx.collection.SparseArrayCompat
    }
    public newDrawable():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, android.content.res.Resources):void
    }
    public newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat.<init>(androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState, android.content.res.Resources):void
    }
    transitionHasReversibleFlag(int, int):boolean {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // type-ref: java.lang.Long
        // field-ref: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState->mTransitions:androidx.collection.LongSparseArray
        // invoke: androidx.appcompat.graphics.drawable.AnimatedStateListDrawableCompat$AnimatedStateListState.generateTransitionKey(int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.collection.LongSparseArray.get(long, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
}
