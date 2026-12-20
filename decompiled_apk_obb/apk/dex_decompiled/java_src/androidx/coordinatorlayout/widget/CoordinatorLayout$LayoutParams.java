package androidx.coordinatorlayout.widget;
// SourceFile: CoordinatorLayout.java from classes.dex
public class CoordinatorLayout$LayoutParams extends android.view.ViewGroup$MarginLayoutParams {
    public int anchorGravity;
    public int dodgeInsetEdges;
    public int gravity;
    public int insetEdge;
    public int keyline;
    android.view.View mAnchorDirectChild;
    int mAnchorId;
    android.view.View mAnchorView;
    androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior mBehavior;
    boolean mBehaviorResolved;
    java.lang.Object mBehaviorTag;
    private boolean mDidAcceptNestedScrollNonTouch;
    private boolean mDidAcceptNestedScrollTouch;
    private boolean mDidBlockInteraction;
    private boolean mDidChangeAfterNestedScroll;
    int mInsetOffsetX;
    int mInsetOffsetY;
    final android.graphics.Rect mLastChildRect;

    public <init>(int, int):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(int, int):void
        // invoke: android.graphics.Rect.<init>():void
    }
    <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=7, insnsUnits=113, instructions=56, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout:int[]
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_android_layout_gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_anchor:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_behavior:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.R$styleable->CoordinatorLayout_Layout_layout_behavior:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.getInteger(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.parseBehavior(android.content.Context, android.util.AttributeSet, java.lang.String):androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onAttachedToLayoutParams(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams):void
    }
    public <init>(android.view.ViewGroup$LayoutParams):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$LayoutParams):void
        // invoke: android.graphics.Rect.<init>():void
    }
    public <init>(android.view.ViewGroup$MarginLayoutParams):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: android.graphics.Rect.<init>():void
    }
    public <init>(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->gravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->anchorGravity:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->keyline:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // invoke: android.view.ViewGroup$MarginLayoutParams.<init>(android.view.ViewGroup$MarginLayoutParams):void
        // invoke: android.graphics.Rect.<init>():void
    }
    private resolveAnchorView(android.view.View, androidx.coordinatorlayout.widget.CoordinatorLayout):void {
        // registers=7, insnsUnits=130, instructions=67, tries=0
        // const-string: "View can not be anchored to the the parent CoordinatorLayout"
        // const-string: "Anchor must not be a descendant of the anchored view"
        // const-string: "Could not find CoordinatorLayout descendant view with id "
        // const-string: " to anchor view "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.findViewById(int):android.view.View
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.isInEditMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.isInEditMode():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.isInEditMode():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourceName(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private shouldDodge(android.view.View, int):boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->insetEdge:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->dodgeInsetEdges:int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
    }
    private verifyAnchorView(android.view.View, androidx.coordinatorlayout.widget.CoordinatorLayout):boolean {
        // registers=7, insnsUnits=47, instructions=28, tries=0
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // invoke: android.view.View.getId():int
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.getParent():android.view.ViewParent
    }
    checkAnchorChanged():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
    }
    dependsOn(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.shouldDodge(android.view.View, int):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.layoutDependsOn(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View, android.view.View):boolean
    }
    didBlockInteraction():boolean {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidBlockInteraction:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidBlockInteraction:boolean
    }
    findAnchorView(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):android.view.View {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.verifyAnchorView(android.view.View, androidx.coordinatorlayout.widget.CoordinatorLayout):boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.resolveAnchorView(android.view.View, androidx.coordinatorlayout.widget.CoordinatorLayout):void
    }
    public getAnchorId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
    }
    public getBehavior():androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
    }
    getChangedAfterNestedScroll():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidChangeAfterNestedScroll:boolean
    }
    getLastChildRect():android.graphics.Rect {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
    }
    invalidateAnchor():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorDirectChild:android.view.View
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorView:android.view.View
    }
    isBlockingInteractionBelow(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):boolean {
        // registers=5, insnsUnits=20, instructions=13, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidBlockInteraction:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidBlockInteraction:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.blocksInteractionBelow(androidx.coordinatorlayout.widget.CoordinatorLayout, android.view.View):boolean
    }
    isNestedScrollAccepted(int):boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidAcceptNestedScrollNonTouch:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidAcceptNestedScrollTouch:boolean
    }
    resetChangedAfterNestedScroll():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidChangeAfterNestedScroll:boolean
    }
    resetNestedScroll(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.setNestedScrollAccepted(int, boolean):void
    }
    resetTouchBehaviorTracking():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidBlockInteraction:boolean
    }
    public setAnchorId(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mAnchorId:int
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams.invalidateAnchor():void
    }
    public setBehavior(androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehavior:androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorTag:java.lang.Object
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mBehaviorResolved:boolean
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onDetachedFromLayoutParams():void
        // invoke: androidx.coordinatorlayout.widget.CoordinatorLayout$Behavior.onAttachedToLayoutParams(androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams):void
    }
    setChangedAfterNestedScroll(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidChangeAfterNestedScroll:boolean
    }
    setLastChildRect(android.graphics.Rect):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mLastChildRect:android.graphics.Rect
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
    }
    setNestedScrollAccepted(int, boolean):void {
        // registers=4, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidAcceptNestedScrollNonTouch:boolean
        // field-ref: androidx.coordinatorlayout.widget.CoordinatorLayout$LayoutParams->mDidAcceptNestedScrollTouch:boolean
    }
}
