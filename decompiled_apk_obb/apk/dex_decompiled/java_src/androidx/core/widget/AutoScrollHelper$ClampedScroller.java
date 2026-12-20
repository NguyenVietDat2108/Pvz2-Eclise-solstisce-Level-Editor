package androidx.core.widget;
// SourceFile: AutoScrollHelper.java from classes.dex
class AutoScrollHelper$ClampedScroller {
    private long mDeltaTime;
    private int mDeltaX;
    private int mDeltaY;
    private int mEffectiveRampDown;
    private int mRampDownDuration;
    private int mRampUpDuration;
    private long mStartTime;
    private long mStopTime;
    private float mStopValue;
    private float mTargetVelocityX;
    private float mTargetVelocityY;

    <init>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStartTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaX:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaY:int
        // invoke: java.lang.Object.<init>():void
    }
    private getValueAt(long):float {
        // registers=12, insnsUnits=56, instructions=35, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStartTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopValue:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mEffectiveRampDown:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mRampUpDuration:int
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(float, float, float):float
    }
    private interpolateValue(float):float {
        // registers=4, insnsUnits=12, instructions=7, tries=0
    }
    public computeScrollDelta():void {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "Cannot compute scroll delta before calling start()"
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityX:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaX:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityY:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaY:int
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getValueAt(long):float
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.interpolateValue(float):float
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getDeltaX():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaX:int
    }
    public getDeltaY():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaY:int
    }
    public getHorizontalDirection():int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityX:float
        // invoke: java.lang.Math.abs(float):float
    }
    public getVerticalDirection():int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityY:float
        // invoke: java.lang.Math.abs(float):float
    }
    public isFinished():boolean {
        // registers=7, insnsUnits=26, instructions=16, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mEffectiveRampDown:int
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
    }
    public requestStop():void {
        // registers=6, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStartTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mRampDownDuration:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mEffectiveRampDown:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopValue:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
        // invoke: androidx.core.widget.AutoScrollHelper.constrain(int, int, int):int
        // invoke: androidx.core.widget.AutoScrollHelper$ClampedScroller.getValueAt(long):float
    }
    public setRampDownDuration(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mRampDownDuration:int
    }
    public setRampUpDuration(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mRampUpDuration:int
    }
    public setTargetVelocity(float, float):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityX:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mTargetVelocityY:float
    }
    public start():void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStartTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaTime:long
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mStopValue:float
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaX:int
        // field-ref: androidx.core.widget.AutoScrollHelper$ClampedScroller->mDeltaY:int
        // invoke: android.view.animation.AnimationUtils.currentAnimationTimeMillis():long
    }
}
