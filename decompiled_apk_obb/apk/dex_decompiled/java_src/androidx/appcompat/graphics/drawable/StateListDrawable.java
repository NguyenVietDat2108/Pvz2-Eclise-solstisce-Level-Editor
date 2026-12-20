package androidx.appcompat.graphics.drawable;
// SourceFile: StateListDrawable.java from classes.dex
class StateListDrawable extends androidx.appcompat.graphics.drawable.DrawableContainer {
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    private boolean mMutated;
    private androidx.appcompat.graphics.drawable.StateListDrawable$StateListState mStateListState;

    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, android.content.res.Resources):void
    }
    <init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
    }
    <init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, android.content.res.Resources):void {
        // registers=4, insnsUnits=19, instructions=8, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.<init>():void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, androidx.appcompat.graphics.drawable.StateListDrawable, android.content.res.Resources):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.onStateChange(int[]):boolean
    }
    private inflateChildElements(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=14, insnsUnits=133, instructions=71, tries=0
        // const-string: "item"
        // const-string: ": <item> tag requires a 'drawable' attribute or child tag defining a drawable"
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawableItem:int[]
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawableItem_android_drawable:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.get():androidx.appcompat.widget.ResourceManagerInternal
        // invoke: androidx.appcompat.widget.ResourceManagerInternal.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.extractStateSet(android.util.AttributeSet):int[]
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.createFromXmlInner(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: org.xmlpull.v1.XmlPullParser.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.addStateSet(int[], android.graphics.drawable.Drawable):int
    }
    private updateStateFromTypedArray(android.content.res.TypedArray):void {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mChangingConfigurations:int
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_variablePadding:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mVariablePadding:boolean
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_constantSize:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mConstantSize:boolean
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mConstantSize:boolean
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_enterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mEnterFadeDuration:int
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_exitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mExitFadeDuration:int
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_dither:int
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mDither:boolean
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mDither:boolean
        // invoke: android.content.res.TypedArray.getChangingConfigurations():int
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
    }
    public addState(int[], android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.addStateSet(int[], android.graphics.drawable.Drawable):int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.onStateChange(int[]):boolean
    }
    public applyTheme(android.content.res.Resources$Theme):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.applyTheme(android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.onStateChange(int[]):boolean
    }
    clearMutated():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mMutated:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.clearMutated():void
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.cloneConstantState():androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
    }
    cloneConstantState():androidx.appcompat.graphics.drawable.StateListDrawable$StateListState {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.<init>(androidx.appcompat.graphics.drawable.StateListDrawable$StateListState, androidx.appcompat.graphics.drawable.StateListDrawable, android.content.res.Resources):void
    }
    extractStateSet(android.util.AttributeSet):int[] {
        // registers=10, insnsUnits=48, instructions=27, tries=0
        // type-ref: int[]
        // invoke: android.util.AttributeSet.getAttributeCount():int
        // invoke: android.util.AttributeSet.getAttributeNameResource(int):int
        // invoke: android.util.AttributeSet.getAttributeBooleanValue(int, boolean):boolean
        // invoke: android.util.StateSet.trimStateSet(int[], int):int[]
    }
    getStateCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.getChildCount():int
    }
    getStateDrawable(int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.getChild(int):android.graphics.drawable.Drawable
    }
    getStateDrawableIndex(int[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.indexOfStateSet(int[]):int
    }
    getStateListState():androidx.appcompat.graphics.drawable.StateListDrawable$StateListState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
    }
    getStateSet(int):int[] {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState->mStateSets:int[][]
    }
    public inflate(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void {
        // registers=9, insnsUnits=36, instructions=16, tries=0
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable:int[]
        // field-ref: androidx.appcompat.resources.R$styleable->StateListDrawable_android_visible:int
        // invoke: androidx.core.content.res.TypedArrayUtils.obtainAttributes(android.content.res.Resources, android.content.res.Resources$Theme, android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.updateStateFromTypedArray(android.content.res.TypedArray):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.updateDensity(android.content.res.Resources):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.inflateChildElements(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.getState():int[]
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.onStateChange(int[]):boolean
    }
    public isStateful():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public mutate():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mMutated:boolean
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mMutated:boolean
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.mutate():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.mutate():void
    }
    protected onStateChange(int[]):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: android.util.StateSet->WILD_CARD:int[]
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.onStateChange(int[]):boolean
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.indexOfStateSet(int[]):int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState.indexOfStateSet(int[]):int
        // invoke: androidx.appcompat.graphics.drawable.StateListDrawable.selectDrawable(int):boolean
    }
    setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // type-ref: androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // field-ref: androidx.appcompat.graphics.drawable.StateListDrawable->mStateListState:androidx.appcompat.graphics.drawable.StateListDrawable$StateListState
        // invoke: androidx.appcompat.graphics.drawable.DrawableContainer.setConstantState(androidx.appcompat.graphics.drawable.DrawableContainer$DrawableContainerState):void
    }
}
