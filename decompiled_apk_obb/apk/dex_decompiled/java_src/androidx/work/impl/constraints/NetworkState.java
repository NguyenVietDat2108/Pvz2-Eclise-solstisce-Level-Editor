package androidx.work.impl.constraints;
// SourceFile: NetworkState.java from classes.dex
public class NetworkState {
    private boolean mIsConnected;
    private boolean mIsMetered;
    private boolean mIsNotRoaming;
    private boolean mIsValidated;

    public <init>(boolean, boolean, boolean, boolean):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: androidx.work.impl.constraints.NetworkState
        // type-ref: androidx.work.impl.constraints.NetworkState
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
    }
    public isConnected():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
    }
    public isMetered():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
    }
    public isNotRoaming():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
    }
    public isValidated():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=46, instructions=26, tries=0
        // const-string: "[ Connected=%b Validated=%b Metered=%b NotRoaming=%b ]"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsConnected:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsValidated:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsMetered:boolean
        // field-ref: androidx.work.impl.constraints.NetworkState->mIsNotRoaming:boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
