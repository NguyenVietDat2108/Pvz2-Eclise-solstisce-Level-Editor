package androidx.work;
// SourceFile: Constraints.java from classes.dex
public final class Constraints {
    public static final androidx.work.Constraints NONE;
    private androidx.work.ContentUriTriggers mContentUriTriggers;
    private androidx.work.NetworkType mRequiredNetworkType;
    private boolean mRequiresBatteryNotLow;
    private boolean mRequiresCharging;
    private boolean mRequiresDeviceIdle;
    private boolean mRequiresStorageNotLow;
    private long mTriggerContentUpdateDelay;
    private long mTriggerMaxContentDelay;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.work.Constraints$Builder
        // field-ref: androidx.work.Constraints->NONE:androidx.work.Constraints
        // invoke: androidx.work.Constraints$Builder.<init>():void
        // invoke: androidx.work.Constraints$Builder.build():androidx.work.Constraints
    }
    public <init>():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ContentUriTriggers.<init>():void
    }
    <init>(androidx.work.Constraints$Builder):void {
        // registers=4, insnsUnits=70, instructions=36, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints$Builder->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.Constraints$Builder->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints$Builder->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints$Builder->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.Constraints$Builder->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints$Builder->mTriggerContentMaxDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ContentUriTriggers.<init>():void
    }
    public <init>(androidx.work.Constraints):void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // type-ref: androidx.work.ContentUriTriggers
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ContentUriTriggers.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=83, instructions=48, tries=0
        // type-ref: androidx.work.Constraints
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.work.ContentUriTriggers.equals(java.lang.Object):boolean
    }
    public getContentUriTriggers():androidx.work.ContentUriTriggers {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
    }
    public getRequiredNetworkType():androidx.work.NetworkType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
    }
    public getTriggerContentUpdateDelay():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
    }
    public getTriggerMaxContentDelay():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
    }
    public hasContentUriTriggers():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: androidx.work.ContentUriTriggers.size():int
    }
    public hashCode():int {
        // registers=7, insnsUnits=56, instructions=34, tries=0
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
        // invoke: androidx.work.NetworkType.hashCode():int
        // invoke: androidx.work.ContentUriTriggers.hashCode():int
    }
    public requiresBatteryNotLow():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
    }
    public requiresCharging():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
    }
    public requiresDeviceIdle():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
    }
    public requiresStorageNotLow():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
    }
    public setContentUriTriggers(androidx.work.ContentUriTriggers):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mContentUriTriggers:androidx.work.ContentUriTriggers
    }
    public setRequiredNetworkType(androidx.work.NetworkType):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiredNetworkType:androidx.work.NetworkType
    }
    public setRequiresBatteryNotLow(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresBatteryNotLow:boolean
    }
    public setRequiresCharging(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresCharging:boolean
    }
    public setRequiresDeviceIdle(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresDeviceIdle:boolean
    }
    public setRequiresStorageNotLow(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mRequiresStorageNotLow:boolean
    }
    public setTriggerContentUpdateDelay(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mTriggerContentUpdateDelay:long
    }
    public setTriggerMaxContentDelay(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.Constraints->mTriggerMaxContentDelay:long
    }
}
