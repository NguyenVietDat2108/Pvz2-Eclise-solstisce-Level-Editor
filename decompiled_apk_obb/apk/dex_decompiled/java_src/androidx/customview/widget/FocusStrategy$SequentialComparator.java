package androidx.customview.widget;
// SourceFile: FocusStrategy.java from classes.dex
class FocusStrategy$SequentialComparator implements java.util.Comparator {
    private final androidx.customview.widget.FocusStrategy$BoundsAdapter mAdapter;
    private final boolean mIsLayoutRtl;
    private final android.graphics.Rect mTemp1;
    private final android.graphics.Rect mTemp2;

    <init>(boolean, androidx.customview.widget.FocusStrategy$BoundsAdapter):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mTemp1:android.graphics.Rect
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mTemp2:android.graphics.Rect
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mIsLayoutRtl:boolean
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mAdapter:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=7, insnsUnits=96, instructions=56, tries=0
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mTemp1:android.graphics.Rect
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mTemp2:android.graphics.Rect
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mAdapter:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mAdapter:androidx.customview.widget.FocusStrategy$BoundsAdapter
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mIsLayoutRtl:boolean
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mIsLayoutRtl:boolean
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mIsLayoutRtl:boolean
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.customview.widget.FocusStrategy$SequentialComparator->mIsLayoutRtl:boolean
        // invoke: androidx.customview.widget.FocusStrategy$BoundsAdapter.obtainBounds(java.lang.Object, android.graphics.Rect):void
        // invoke: androidx.customview.widget.FocusStrategy$BoundsAdapter.obtainBounds(java.lang.Object, android.graphics.Rect):void
    }
}
