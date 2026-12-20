package androidx.fragment.app;
// SourceFile: FragmentTransitionImpl.java from classes.dex
public abstract class FragmentTransitionImpl {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    protected static bfsAddViewChildren(java.util.List, android.view.View):void {
        // registers=8, insnsUnits=72, instructions=38, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: java.util.List.size():int
        // invoke: androidx.fragment.app.FragmentTransitionImpl.containedBeforeIndex(java.util.List, android.view.View, int):boolean
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.fragment.app.FragmentTransitionImpl.containedBeforeIndex(java.util.List, android.view.View, int):boolean
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static containedBeforeIndex(java.util.List, android.view.View, int):boolean {
        // registers=6, insnsUnits=16, instructions=11, tries=0
        // invoke: java.util.List.get(int):java.lang.Object
    }
    protected static isNullOrEmpty(java.util.List):boolean {
        // registers=1, insnsUnits=13, instructions=9, tries=0
        // invoke: java.util.List.isEmpty():boolean
    }
    public abstract addTarget(java.lang.Object, android.view.View):void {
    }
    public abstract addTargets(java.lang.Object, java.util.ArrayList):void {
    }
    public abstract beginDelayedTransition(android.view.ViewGroup, java.lang.Object):void {
    }
    public abstract canHandle(java.lang.Object):boolean {
    }
    public abstract cloneTransition(java.lang.Object):java.lang.Object {
    }
    protected getBoundsOnScreen(android.view.View, android.graphics.Rect):void {
        // registers=7, insnsUnits=145, instructions=77, tries=0
        // type-ref: android.graphics.RectF
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: int[]
        // field-ref: android.graphics.RectF->left:float
        // field-ref: android.graphics.RectF->top:float
        // field-ref: android.graphics.RectF->right:float
        // field-ref: android.graphics.RectF->bottom:float
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: android.graphics.RectF.<init>():void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.mapRect(android.graphics.RectF):boolean
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.graphics.RectF.offset(float, float):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.RectF.offset(float, float):void
        // invoke: android.view.View.getMatrix():android.graphics.Matrix
        // invoke: android.graphics.Matrix.mapRect(android.graphics.RectF):boolean
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.graphics.RectF.offset(float, float):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.graphics.RectF.offset(float, float):void
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    public abstract mergeTransitionsInSequence(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
    }
    public abstract mergeTransitionsTogether(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
    }
    prepareSetNameOverridesReordered(java.util.ArrayList):java.util.ArrayList {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.view.View
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.setTransitionName(android.view.View, java.lang.String):void
    }
    public abstract removeTarget(java.lang.Object, android.view.View):void {
    }
    public abstract replaceTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void {
    }
    public abstract scheduleHideFragmentView(java.lang.Object, android.view.View, java.util.ArrayList):void {
    }
    public abstract scheduleRemoveTargets(java.lang.Object, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList, java.lang.Object, java.util.ArrayList):void {
    }
    public abstract setEpicenter(java.lang.Object, android.graphics.Rect):void {
    }
    public abstract setEpicenter(java.lang.Object, android.view.View):void {
    }
    public setListenerForTransitionEnd(androidx.fragment.app.Fragment, java.lang.Object, androidx.core.os.CancellationSignal, java.lang.Runnable):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Runnable.run():void
    }
    setNameOverridesReordered(android.view.View, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList, java.util.Map):void {
        // registers=14, insnsUnits=82, instructions=45, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // type-ref: android.view.View
        // type-ref: androidx.fragment.app.FragmentTransitionImpl$1
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.setTransitionName(android.view.View, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.view.ViewCompat.setTransitionName(android.view.View, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransitionImpl$1.<init>(androidx.fragment.app.FragmentTransitionImpl, int, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList, java.util.ArrayList):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
    }
    public abstract setSharedElementTargets(java.lang.Object, android.view.View, java.util.ArrayList):void {
    }
    public abstract swapSharedElementTargets(java.lang.Object, java.util.ArrayList, java.util.ArrayList):void {
    }
    public abstract wrapTransitionInSet(java.lang.Object):java.lang.Object {
    }
}
