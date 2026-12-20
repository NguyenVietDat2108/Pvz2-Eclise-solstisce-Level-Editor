package androidx.appcompat.widget;
// SourceFile: RtlSpacingHelper.java from classes.dex
class RtlSpacingHelper {
    public static final int UNDEFINED;
    private int mEnd;
    private int mExplicitLeft;
    private int mExplicitRight;
    private boolean mIsRelative;
    private boolean mIsRtl;
    private int mLeft;
    private int mRight;
    private int mStart;

    <init>():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mStart:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mEnd:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRelative:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public getEnd():int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
    }
    public getLeft():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
    }
    public getRight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
    }
    public getStart():int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
    }
    public setAbsolute(int, int):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRelative:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
    }
    public setDirection(boolean):void {
        // registers=3, insnsUnits=62, instructions=35, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRelative:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mEnd:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mStart:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mStart:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mEnd:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mExplicitRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
    }
    public setRelative(int, int):void {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mStart:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mEnd:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRelative:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mIsRtl:boolean
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mLeft:int
        // field-ref: androidx.appcompat.widget.RtlSpacingHelper->mRight:int
    }
}
