package androidx.core.view;
// SourceFile: DragStartHelper.java from classes.dex
public class DragStartHelper {
    private boolean mDragging;
    private int mLastTouchX;
    private int mLastTouchY;
    private final androidx.core.view.DragStartHelper$OnDragStartListener mListener;
    private final android.view.View$OnLongClickListener mLongClickListener;
    private final android.view.View$OnTouchListener mTouchListener;
    private final android.view.View mView;

    public <init>(android.view.View, androidx.core.view.DragStartHelper$OnDragStartListener):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: androidx.core.view.DragStartHelper$1
        // type-ref: androidx.core.view.DragStartHelper$2
        // field-ref: androidx.core.view.DragStartHelper->mLongClickListener:android.view.View$OnLongClickListener
        // field-ref: androidx.core.view.DragStartHelper->mTouchListener:android.view.View$OnTouchListener
        // field-ref: androidx.core.view.DragStartHelper->mView:android.view.View
        // field-ref: androidx.core.view.DragStartHelper->mListener:androidx.core.view.DragStartHelper$OnDragStartListener
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.DragStartHelper$1.<init>(androidx.core.view.DragStartHelper):void
        // invoke: androidx.core.view.DragStartHelper$2.<init>(androidx.core.view.DragStartHelper):void
    }
    public attach():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.core.view.DragStartHelper->mView:android.view.View
        // field-ref: androidx.core.view.DragStartHelper->mLongClickListener:android.view.View$OnLongClickListener
        // field-ref: androidx.core.view.DragStartHelper->mView:android.view.View
        // field-ref: androidx.core.view.DragStartHelper->mTouchListener:android.view.View$OnTouchListener
        // invoke: android.view.View.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: android.view.View.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public detach():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.view.DragStartHelper->mView:android.view.View
        // field-ref: androidx.core.view.DragStartHelper->mView:android.view.View
        // invoke: android.view.View.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: android.view.View.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public getTouchPosition(android.graphics.Point):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchX:int
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchY:int
        // invoke: android.graphics.Point.set(int, int):void
    }
    public onLongClick(android.view.View):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.DragStartHelper->mListener:androidx.core.view.DragStartHelper$OnDragStartListener
        // invoke: androidx.core.view.DragStartHelper$OnDragStartListener.onDragStart(android.view.View, androidx.core.view.DragStartHelper):boolean
    }
    public onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=9, insnsUnits=78, instructions=46, tries=0
        // field-ref: androidx.core.view.DragStartHelper->mDragging:boolean
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchX:int
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchY:int
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchX:int
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchY:int
        // field-ref: androidx.core.view.DragStartHelper->mListener:androidx.core.view.DragStartHelper$OnDragStartListener
        // field-ref: androidx.core.view.DragStartHelper->mDragging:boolean
        // field-ref: androidx.core.view.DragStartHelper->mDragging:boolean
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchX:int
        // field-ref: androidx.core.view.DragStartHelper->mLastTouchY:int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.core.view.MotionEventCompat.isFromSource(android.view.MotionEvent, int):boolean
        // invoke: android.view.MotionEvent.getButtonState():int
        // invoke: androidx.core.view.DragStartHelper$OnDragStartListener.onDragStart(android.view.View, androidx.core.view.DragStartHelper):boolean
    }
}
