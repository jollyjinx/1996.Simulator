


#import <Foundation/Foundation.h>

@interface Spline:NSObject
{
    double *xvalues,*yvalues;
    double *bvalues,*cvalues,*dvalues;
    int count;

}
- initWithContentsOfFile:(NSString *)fileName;
- (NSNumber *)valueAt:(NSNumber *)xPosition;

@end



