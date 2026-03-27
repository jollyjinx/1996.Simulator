


#import <Foundation/Foundation.h>

#import "Spline.h"

@interface TunnelDiode:NSObject
{

    Spline *spline;
}
- init;
- (NSNumber *)valueAt:(NSNumber *)xPosition;

@end

