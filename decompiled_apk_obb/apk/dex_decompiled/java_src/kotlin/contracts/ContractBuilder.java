package kotlin.contracts;
// SourceFile: ContractBuilder.kt from classes2.dex
public  abstract interface ContractBuilder {
    public abstract callsInPlace(kotlin.Function, kotlin.contracts.InvocationKind):kotlin.contracts.CallsInPlace {
    }
    public abstract returns():kotlin.contracts.Returns {
    }
    public abstract returns(java.lang.Object):kotlin.contracts.Returns {
    }
    public abstract returnsNotNull():kotlin.contracts.ReturnsNotNull {
    }
}
